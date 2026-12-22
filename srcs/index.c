/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:01 by snorika           #+#    #+#             */
/*   Updated: 2026/12/11 21:10:19 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_ranks(t_stack *a)
{
	int	i;
	int	j;

	i = 0;
	while (i < a->size)
	{
		a->node[i].rank = 0;
		j = 0;
		while (j < a->size)
		{
			if (a->node[j].value < a->node[i].value)
				a->node[i].rank++;
			j++;
		}
		i++;
	}
}
