/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:27 by snorika           #+#    #+#             */
/*   Updated: 2026/12/13 04:05:23 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_ps *ps)
{
	long	disorder_value;

	disorder_value = disorder(&ps->a);
	ps->disorder_permyriad = disorder_value;
	if (disorder_value < (long)(0.2 * 10000))
		sort_simple(ps);
	else if (disorder_value < (long)(0.5 * 10000))
		sort_simple(ps);
	else
		sort_complex(ps);
}
