/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:20:51 by snorika           #+#    #+#             */
/*   Updated: 2026/12/19 02:31:51 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	put_pct(long value)
{
	ft_putnbr_fd((int)(value / 100), 2);
	ft_putchar_fd('.', 2);
	if (value % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd((int)(value % 100), 2);
	ft_putchar_fd('%', 2);
}

void	put_op(char *name, int count)
{
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(count, 2);
	ft_putchar_fd(' ', 2);
}

int	total_ops(t_ps *ps)
{
	int	idx;
	int	sum;

	idx = 0;
	sum = 0;
	while (idx < OP_COUNT)
	{
		sum += ps->count[idx];
		idx++;
	}
	return (sum);
}

void	put_ops(t_ps *ps)
{
	ft_putstr_fd("[bench] ", 2);
	put_op("sa", ps->count[SA]);
	put_op("sb", ps->count[SB]);
	put_op("ss", ps->count[SS]);
	put_op("pa", ps->count[PA]);
	put_op("pb", ps->count[PB]);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] ", 2);
	put_op("ra", ps->count[RA]);
	put_op("rb", ps->count[RB]);
	put_op("rr", ps->count[RR]);
	put_op("rra", ps->count[RRA]);
	put_op("rrb", ps->count[RRB]);
	put_op("rrr", ps->count[RRR]);
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_ps *ps)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	put_pct(ps->disorder_permyriad);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(ps->strategy, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total_ops(ps), 2);
	ft_putstr_fd("\n", 2);
	put_ops(ps);
}
