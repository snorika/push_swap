/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:16 by snorika           #+#    #+#             */
/*   Updated: 2026/11/29 12:04:29 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	st_rotate(t_stack *s)
{
	int	tmp;
	int	idx;

	if (s->size < 2)
		return (OP_SKIP);
	tmp = s->val[0];
	idx = 0;
	while (idx < s->size - 1)
	{
		s->val[idx] = s->val[idx + 1];
		idx++;
	}
	s->val[idx] = tmp;
	return (OP_DONE);
}
