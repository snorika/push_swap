/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:40 by snorika           #+#    #+#             */
/*   Updated: 2026/12/19 02:58:35 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_ps *ps)
{
	t_rnode	*node;

	node = ps->a.node;
	if (node[0].value > node[1].value && node[0].value > node[2].value)
		op_ra(ps);
	else if (node[1].value > node[2].value)
		op_rra(ps);
	if (node[0].value > node[1].value)
		op_sa(ps);
}
