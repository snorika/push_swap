/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:20:54 by snorika           #+#    #+#             */
/*   Updated: 2026/11/29 09:53:37 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	disorder(t_stack num)
{
	int		i;
	int		j;
	long	miss;
	long	pairs;

	i = 0;
	miss = 0;
	pairs = num.size * (num.size - 1) / 2;
	while (num.size > i)
	{
		j = i + 1;
		while (num.val[j])
		{
			if (num.val[i] > num.val[j])
				miss++;
			j++;
		}
		i++;
	}
	return (miss * 10000 / pairs);
}
