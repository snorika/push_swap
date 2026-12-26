/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:13 by snorika           #+#    #+#             */
/*   Updated: 2026/12/26 14:03:26 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	st_rrotate(t_stack *s)
{
	t_rnode	tmp;

	if (s->size < 2)
		return (OP_SKIP);
	tmp = s->node[s->size - 1];
	ft_memmove(&s->node[1], &s->node[0], sizeof(t_rnode) * (s->size - 1));
	s->node[0] = tmp;
	return (OP_DONE);
}

void	op_rra(t_ps *ps)
{
	if (st_rrotate(&ps->a))
	{
		ft_putstr_fd("rra\n", 1);
		ps->count[RRA]++;
	}
}

void	op_rrb(t_ps *ps)
{
	if (st_rrotate(&ps->b))
	{
		ft_putstr_fd("rrb\n", 1);
		ps->count[RRB]++;
	}
}

void	op_rrr(t_ps *ps)
{
	int	moved_a;
	int	moved_b;

	moved_a = st_rrotate(&ps->a);
	moved_b = st_rrotate(&ps->b);
	if (moved_a || moved_b)
	{
		ft_putstr_fd("rrr\n", 1);
		ps->count[RRR]++;
	}
}
