/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:17:04 by snorika           #+#    #+#             */
/*   Updated: 2026/12/26 13:43:56 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include "libft.h"
# include <stdlib.h>
# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10
# define OP_COUNT 11
# define OP_DONE 1
# define OP_SKIP 0
# define TRUE 1
# define FALSE 0
# define EXIT_OK 0
# define EXIT_ERR 1
# define MODE_ADAPTIVE 0
# define MODE_SIMPLE 1
# define MODE_MEDIUM 2
# define MODE_COMPLEX 3
# define MODE_NONE -1

typedef struct s_ranked_node
{
	int						value;
	int						rank;
	struct s_ranked_node	*next;
}	t_rnode;

typedef struct s_stack
{
	t_rnode	*node;
	int		size;

}	t_stack;

typedef struct s_ps
{
	t_stack	a;
	t_stack	b;
	int		count[OP_COUNT];
	int		bench;
	long	disorder_permyriad;
	int		mode;
	char	*strategy;
}	t_ps;

// typedef struct s_ranked_stack
// {
// 	t_rnode	*top;
// 	int	size;

// }	t_rstack;

// typedef struct s_rps
// {
// 	t_rstack	a;
// 	t_rstack	b;
// 	int			count[OP_COUNT];
// 	int			bench;

// }	t_rps;

long	disorder(t_stack *num);
void	print_op(t_ps *ps, int op);
void	op_pa(t_ps *ps);
void	op_pb(t_ps *ps);
int		st_rrotate(t_stack *s);
void	op_rra(t_ps *ps);
void	op_rrb(t_ps *ps);
void	op_rrr(t_ps *ps);
int		st_rotate(t_stack *s);
void	op_ra(t_ps *ps);
void	op_rb(t_ps *ps);
void	op_rr(t_ps *ps);
int		st_swap(t_stack *s);
void	op_sa(t_ps *ps);
void	op_sb(t_ps *ps);
void	op_ss(t_ps *ps);
int		find_min_index(t_stack *s);
void	rotate_to_top(t_ps *ps, int idx);
void	sort_simple(t_ps *ps);
int		is_number(char *s);
int		over_limit(long result, int sign);
int		to_int(char *s, int *out);
int		has_dup(t_rnode *node, int n, int value);
int		parse_args(int argc, char **argv, t_ps *ps, size_t start);
int		parse_flags(int argc, char **argv, t_ps *ps);
int		get_max_bits(int size);
void	radix_sort(t_ps *rps_obj, int size);
void	put_pct(long value);
void	put_op(char *name, int count);
int		total_ops(t_ps *ps);
void	put_ops(t_ps *ps);
void	print_bench(t_ps *ps);
int		is_sorted(t_stack *s);
void	sort_three(t_ps *ps);
int		choose_mode(long disorder);
void	set_ranks(t_stack *a);
void	sort_medium(t_ps *ps);
void	sort_adaptive(t_ps *ps);

#endif
