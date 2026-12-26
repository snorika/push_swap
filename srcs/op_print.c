/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_print.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 21:00:00 by makimov           #+#    #+#             */
/*   Updated: 2026/12/26 21:00:00 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*op_name(int op)
{
	char	*names[OP_COUNT];

	names[SA] = "sa\n";
	names[SB] = "sb\n";
	names[SS] = "ss\n";
	names[PA] = "pa\n";
	names[PB] = "pb\n";
	names[RA] = "ra\n";
	names[RB] = "rb\n";
	names[RR] = "rr\n";
	names[RRA] = "rra\n";
	names[RRB] = "rrb\n";
	names[RRR] = "rrr\n";
	return (names[op]);
}

void	print_op(t_ps *ps, int op)
{
	ft_putstr_fd(op_name(op), 1);
	ps->count[op]++;
}
