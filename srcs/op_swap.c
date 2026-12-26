/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:18 by snorika           #+#    #+#             */
/*   Updated: 2026/12/07 23:08:13 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	st_swap(t_stack *s)
{
	t_rnode	tmp;

	if (s->size < 2)
		return (OP_SKIP);
	tmp = s->node[0];
	s->node[0] = s->node[1];
	s->node[1] = tmp;
	return (OP_DONE);
}

void	op_sa(t_ps *ps)
{
	if (st_swap(&ps->a))
		print_op(ps, SA);
}

void	op_sb(t_ps *ps)
{
	if (st_swap(&ps->b))
		print_op(ps, SB);
}

void	op_ss(t_ps *ps)
{
	int	moved_a;
	int	moved_b;

	moved_a = st_swap(&ps->a);
	moved_b = st_swap(&ps->b);
	if (moved_a || moved_b)
		print_op(ps, SS);
}
