/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:11 by snorika           #+#    #+#             */
/*   Updated: 2026/11/29 15:56:45 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	st_push(t_stack *from, t_stack *to)
{
	int	tmp;
	int	i;

	if (from->size == 0)
		return (OP_SKIP);
	tmp = from->val[0];
	i = 0;
	while (i < from->size - 1)
	{
		from->val[i] = from->val[i + 1];
		i++;
	}
	from->size--;
	i = to->size;
	while (i > 0)
	{
		to->val[i] = to->val[i - 1];
		i--;
	}
	to->val[0] = tmp;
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
