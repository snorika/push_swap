/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:18 by snorika           #+#    #+#             */
/*   Updated: 2026/11/29 10:31:43 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	st_swap(t_stack *s)
{
	int	tmp;

	if (s->size < 2)
		return (OP_SKIP);
	tmp = s->val[0];
	s->val[0] = s->val[1];
	s->val[1] = tmp;
	return (OP_DONE);
}
