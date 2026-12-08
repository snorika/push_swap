/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:01 by snorika           #+#    #+#             */
/*   Updated: 2026/12/07 22:11:14 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rank_of(t_stack *a, int idx)
{
	int	i;
	int	rank;

	i = 0;
	rank = 0;
	while (i < a->size)
	{
		if (a->val[i] < a->val[idx])
			rank++;
		i++;
	}
	return (rank);
}

int	normalize_ranks(t_stack *a)
{
	int	*ranks;
	int	i;

	ranks = malloc(sizeof(int) * a->size);
	if (!ranks)
		return (FALSE);
	i = 0;
	while (i < a->size)
	{
		ranks[i] = rank_of(a, i);
		i++;
	}
	i = 0;
	while (i < a->size)
	{
		a->val[i] = ranks[i];
		i++;
	}
	free(ranks);
	return (TRUE);
}
