/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:42 by snorika           #+#    #+#             */
/*   Updated: 2026/12/19 02:52:35 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *s)
{
	int	idx;

	idx = 0;
	while (idx < s->size - 1)
	{
		if (s->node[idx].value > s->node[idx + 1].value)
			return (FALSE);
		idx++;
	}
	return (TRUE);
}
