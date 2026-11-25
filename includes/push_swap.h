#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "../libft/libft.h"

/* Operation enum for indexing counts array */
typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

/* Stack node */
typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

/* Main push_swap structure */
typedef struct s_ps
{
	t_node	*a;
	t_node	*b;
	int		counts[OP_COUNT];
	int		bench;
	char	*strategy;
}	t_ps;

/* Parsing */
int		parse_args(t_ps *ps, int argc, char **argv);
int		parse_flags(t_ps *ps, int argc, char **argv, int *arg_start);

/* Stack operations */
t_node	*stack_new(int value);
void	stack_push_back(t_node **stack, int value);
void	stack_clear(t_node **stack);
int		stack_size(t_node *stack);
int		is_sorted(t_node *stack);

/* Utilities */
int		find_min(t_node *stack);
int		find_min_pos(t_node *stack);
int		find_max_pos(t_node *stack);

/* Stack utils */
int		stack_find_pos(t_node *stack, int value);

/* Operations (manipulation) */
void	op_sa(t_node **a);
void	op_sb(t_node **b);
void	op_ss(t_node **a, t_node **b);
void	op_pa(t_node **a, t_node **b);
void	op_pb(t_node **a, t_node **b);
void	op_ra(t_node **a);
void	op_rb(t_node **b);
void	op_rr(t_node **a, t_node **b);
void	op_rra(t_node **a);
void	op_rrb(t_node **b);
void	op_rrr(t_node **a, t_node **b);

/* Operation execution and output */
void	exec_op(t_ps *ps, t_op op);

/* Sorting algorithms */
void	sort_simple(t_ps *ps);
void	sort_medium(t_ps *ps);
void	sort_complex(t_ps *ps);
void	sort_adaptive(t_ps *ps);
void	sort_small(t_ps *ps);

/* Indexing (rank normalization) */
void	apply_index(t_ps *ps);

/* Disorder calculation */
double	calc_disorder(t_node *stack);

/* Benchmarking */
void	print_bench(t_ps *ps, double disorder, char *strategy_name);

/* Error handling */
void	error_exit(t_ps *ps, char *msg);

#endif
