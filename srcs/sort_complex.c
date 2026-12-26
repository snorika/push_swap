/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 21:11:08 by snorika           #+#    #+#             */
/*   Updated: 2026/12/14 21:11:09 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bits(int size)
{
	int	max_bits;
	int	comparable_token;

	max_bits = 0;
	comparable_token = 1;
	while (comparable_token < size)
	{
		max_bits++;
		comparable_token *= 2;
	}
	return (max_bits);
}

static void	do_radix_sort(t_ps *rps_obj, int size)
{
	int	i;
	int	bit_cmp_ix;
	int	max_bits;

	max_bits = get_max_bits(size);
	bit_cmp_ix = 0;
	while (bit_cmp_ix < max_bits)
	{
		i = 0;
		while (i < size)
		{
			if (((rps_obj->a.node->rank >> bit_cmp_ix) & 1) == 0)
				op_pb(rps_obj);
			else
				op_ra(rps_obj);
			i++;
		}
		while (rps_obj->b.size)
			op_pa(rps_obj);
		bit_cmp_ix++;
	}
}

void	radix_sort(t_ps *ps, int size)
{
	set_ranks(&ps->a);
	do_radix_sort(ps, size);
}
