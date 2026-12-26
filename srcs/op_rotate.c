/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:16 by snorika           #+#    #+#             */
/*   Updated: 2026/12/07 23:07:48 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	st_rotate(t_stack *s)
{
	t_rnode	tmp;

	if (s->size < 2)
		return (OP_SKIP);
	tmp = s->node[0];
	ft_memmove(&s->node[0], &s->node[1], sizeof(t_rnode) * (s->size - 1));
	s->node[s->size - 1] = tmp;
	return (OP_DONE);
}

void	op_ra(t_ps *ps)
{
	if (st_rotate(&ps->a))
	{
		ft_putstr_fd("ra\n", 1);
		ps->count[RA]++;
	}
}

void	op_rb(t_ps *ps)
{
	if (st_rotate(&ps->b))
	{
		ft_putstr_fd("rb\n", 1);
		ps->count[RB]++;
	}
}

void	op_rr(t_ps *ps)
{
	int	moved_a;
	int	moved_b;

	moved_a = st_rotate(&ps->a);
	moved_b = st_rotate(&ps->b);
	if (moved_a || moved_b)
	{
		ft_putstr_fd("rr\n", 1);
		ps->count[RR]++;
	}
}
