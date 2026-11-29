/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:13 by snorika           #+#    #+#             */
/*   Updated: 2026/11/29 16:23:08 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	st_rrotate(t_stack *s)
{
	int	tmp;
	int	idx;

	if (s->size < 2)
		return (OP_SKIP);
	idx = s->size - 1;
	tmp = s->val[idx];
	while (idx > 0)
	{
		s->val[idx] = s->val[idx - 1];
		idx--;
	}
	s->val[0] = tmp;
	return (OP_DONE);
}
void op_rra(t_ps *ps)
{
    
}