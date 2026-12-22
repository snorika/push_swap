/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:27 by snorika           #+#    #+#             */
/*   Updated: 2026/12/19 03:05:54 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	choose_mode(long disorder)
{
	if (disorder < 2000)
		return (MODE_SIMPLE);
	if (disorder < 5000)
		return (MODE_MEDIUM);
	return (MODE_COMPLEX);
}

static void	run_mode(t_ps *ps, int mode, int sorted)
{
	if (mode == MODE_SIMPLE)
		ps->strategy = "Simple / O(n²)";
	else if (mode == MODE_MEDIUM)
		ps->strategy = "Medium / O(n√n)";
	else
		ps->strategy = "Complex / O(n log n)";
	if (sorted)
		return ;
	if (mode == MODE_SIMPLE)
		sort_simple(ps);
	else if (mode == MODE_MEDIUM)
		sort_medium(ps);
	else
		radix_sort(ps, ps->a.size);
}

void	sort_adaptive(t_ps *ps)
{
	int	mode;

	mode = ps->mode;
	if (mode == MODE_ADAPTIVE && ps->a.size <= 5)
		mode = MODE_SIMPLE;
	else if (mode == MODE_ADAPTIVE)
		mode = choose_mode(ps->disorder_permyriad);
	run_mode(ps, mode, is_sorted(&ps->a));
}
