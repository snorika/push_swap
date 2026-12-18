/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:36 by snorika           #+#    #+#             */
/*   Updated: 2026/12/19 02:55:41 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_index(t_stack *s)
{
	int	idx;
	int	min_idx;

	idx = 1;
	min_idx = 0;
	while (idx < s->size)
	{
		if (s->node[idx].value < s->node[min_idx].value)
			min_idx = idx;
		idx++;
	}
	return (min_idx);
}

void	rotate_to_top(t_ps *ps, int idx)
{
	int	steps;

	steps = ps->a.size;
	if (idx <= steps / 2)
	{
		steps = idx;
		while (steps > 0)
		{
			op_ra(ps);
			steps--;
		}
	}
	else
	{
		steps = ps->a.size - idx;
		while (steps > 0)
		{
			op_rra(ps);
			steps--;
		}
	}
}

void	sort_simple(t_ps *ps)
{
	int	idx;

	while (ps->a.size > 3)
	{
		idx = find_min_index(&ps->a);
		rotate_to_top(ps, idx);
		op_pb(ps);
	}
	if (ps->a.size == 3)
		sort_three(ps);
	else
		op_sa(ps);
	while (ps->b.size > 0)
	{
		op_pa(ps);
	}
}
