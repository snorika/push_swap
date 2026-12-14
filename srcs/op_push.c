/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:11 by snorika           #+#    #+#             */
/*   Updated: 2026/12/14 21:52:22 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	st_push(t_stack *from, t_stack *to)
{
	t_rnode	tmp;
	int		i;

	if (from->size == 0)
		return (OP_SKIP);
	tmp = from->node[0];
	i = 0;
	while (i < from->size - 1)
	{
		from->node[i] = from->node[i + 1];
		i++;
	}
	from->size--;
	i = to->size;
	while (i > 0)
	{
		to->node[i] = to->node[i - 1];
		i--;
	}
	to->node[0] = tmp;
	to->size++;
	return (OP_DONE);
}

void	op_pa(t_ps *ps)
{
	if (st_push(&ps->b, &ps->a))
	{
		ft_putstr_fd("pa\n", 1);
		ps->count[PA]++;
	}
}

void	op_pb(t_ps *ps)
{
	if (st_push(&ps->a, &ps->b))
	{
		ft_putstr_fd("pb\n", 1);
		ps->count[PB]++;
	}
}
