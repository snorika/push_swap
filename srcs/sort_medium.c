/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:33 by snorika           #+#    #+#             */
/*   Updated: 2026/12/14 21:13:12 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_max_index(t_stack *s)
{
	int	idx;
	int	max_idx;

	idx = 1;
	max_idx = 0;
	while (idx < s->size)
	{
		if (s->node[idx].rank > s->node[max_idx].rank)
			max_idx = idx;
		idx++;
	}
	return (max_idx);
}

static void	push_by_range(t_ps *ps, int range)
{
	int	i;

	i = 0;
	while (ps->a.size > 0)
	{
		if (ps->a.node[0].rank <= i)
		{
			op_pb(ps);
			op_rb(ps);
			i++;
		}
		else if (ps->a.node[0].rank <= i + range)
		{
			op_pb(ps);
			i++;
		}
		else
			op_ra(ps);
	}
}

static void	push_back_max(t_ps *ps)
{
	int	idx;
	int	steps;

	while (ps->b.size > 0)
	{
		idx = find_max_index(&ps->b);
		if (idx <= ps->b.size / 2)
		{
			while (idx-- > 0)
				op_rb(ps);
		}
		else
		{
			steps = ps->b.size - idx;
			while (steps-- > 0)
				op_rrb(ps);
		}
		op_pa(ps);
	}
}

void	sort_medium(t_ps *ps)
{
	if (ps->a.size <= 100)
		push_by_range(ps, 15);
	else
		push_by_range(ps, 30);
	push_back_max(ps);
}
