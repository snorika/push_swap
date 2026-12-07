/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:20:54 by snorika           #+#    #+#             */
/*   Updated: 2026/12/07 22:37:13 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	disorder(t_stack *num)
{
	int		i;
	int		j;
	long	miss;
	long	pairs;

	i = 0;
	miss = 0;
	pairs = (long)num->size * (num->size - 1) / 2;
	if (pairs == 0)
		return (0);
	while (i < num->size)
	{
		j = i + 1;
		while (j < num->size)
		{
			if (num->val[i] > num->val[j])
				miss++;
			j++;
		}
		i++;
	}
	return (miss * 10000 / pairs);
}
