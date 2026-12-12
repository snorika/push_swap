/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:17:04 by snorika           #+#    #+#             */
/*   Updated: 2026/12/13 08:21:26 by makimov          ###   ########.fr       */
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

typedef struct s_stack
{
	int	*val;
	int	size;

}	t_stack;

typedef struct s_ps
{
	t_stack	a;
	t_stack	b;
	int		count[OP_COUNT];
	int		bench;
	long	disorder_permyriad;
	char	*strategy;
}	t_ps;

long	disorder(t_stack *num);
int		st_push(t_stack *from, t_stack *to);
void	op_pa(t_ps *ps);
void	op_pb(t_ps *ps);
int		st_rrotate(t_stack *s);
void	op_rra(t_ps *ps);
void	op_rrb(t_ps *ps);
void	op_rrr(t_ps *ps);
int		st_rotate(t_stack *s);
void	op_ra(t_ps *ps);
void	op_rb(t_ps *ps);
int		st_swap(t_stack *s);
void	op_sa(t_ps *ps);
void	op_sb(t_ps *ps);
void	op_ss(t_ps *ps);
int		find_min_index(t_stack *s);
void	rotate_to_top(t_ps *ps, int idx);
void	sort_simple(t_ps *ps);
void	sort_complex(t_ps *ps);
void	sort_adaptive(t_ps *ps);
int		normalize_ranks(t_stack *a);
int		is_number(char *s);
int		over_limit(long result, int sign);
int		to_int(char *s, int *out);
int		has_dup(int *arr, int n, int value);
int		parse_args(int argc, char **argv, t_ps *ps, size_t start);
int		parse_flags(int argc, char **argv, t_ps *ps);

#endif
