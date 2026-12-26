/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:18 by snorika           #+#    #+#             */
/*   Updated: 2026/12/22 23:08:13 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	apply_window(t_ps *ps, int range)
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

int	find_max_index(t_stack *b)
{
	int		i;
	int		max_idx;

	i = 1;
	max_idx = 0;
	while (i < b->size)
	{
		if (b->node[i].rank > b->node[max_idx].rank)
			max_idx = i;
		i++;
	}
	return (max_idx);
}

void	pick_back_max_values(t_ps *ps)
{
	int	idx;

	while (ps->b.size > 0)
	{
		idx = find_max_index(&ps->b);
		if (idx <= ps->b.size / 2)
			while (idx-- > 0)
				op_rb(ps);
		else
			while (idx++ < ps->b.size)
				op_rrb(ps);
		op_pa(ps);
	}
}

static int	get_range(int n)
{
	int	r;

	r = 1;
	while (r * r < n)
		r++;
	return (r * 3 / 2);
}

void	sort_medium(t_ps *ps)
{
	set_ranks(&ps->a);
	apply_window(ps, get_range(ps->a.size));
	pick_back_max_values(ps);
}
