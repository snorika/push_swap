/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/29 08:20:51 by username         #+#    #+#              */
/*   Updated: 2026/12/18 00:38:41 by username        ###   ########.fr        */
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
	while (idx < ps->count)
	{
		sum += ps->count[idx];
		idx++;
	}
	return (sum);
}

int	put_ops(void)
{
}
