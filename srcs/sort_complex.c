/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:30 by snorika           #+#    #+#             */
/*   Updated: 2026/12/07 23:18:38 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)
{
	int	max_bits;

	max_bits = 0;
	while ((1 << max_bits) < size)
		max_bits++;
	return (max_bits);
}

void	sort_complex(t_ps *ps)
{
	int	size;
	int	bit;
	int	i;

	size = ps->a.size;
	bit = 0;
	while (bit < get_max_bits(size))
	{
		i = 0;
		while (i < size)
		{
			if (((ps->a.val[0] >> bit) & 1) == 0)
				op_pb(ps);
			else
				op_ra(ps);
			i++;
		}
		while (ps->b.size > 0)
			op_pa(ps);
		bit++;
	}
}
