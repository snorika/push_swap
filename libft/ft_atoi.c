/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 23:16:22 by snorika           #+#    #+#             */
/*   Updated: 2026/12/06 14:28:32 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	my_isspace(const char nptr)
{
	if (nptr == ' ' || nptr == '\f' || nptr == '\n' || nptr == '\r'
		|| nptr == '\t' || nptr == '\v')
		return (TRUE);
	else
		return (FALSE);
}

int	ft_atoi(const char *nptr)
{
	size_t	idx;
	int		sign;
	long	result;

	idx = 0;
	sign = 1;
	result = 0;
	while (my_isspace(nptr[idx]))
		idx++;
	if (nptr[idx] == '-' || nptr[idx] == '+')
	{
		if (nptr[idx] == '-')
			sign = -1;
		idx++;
	}
	while (nptr[idx] != '\0')
	{
		if (ft_isdigit(nptr[idx]))
			result = (10 * result) + (nptr[idx] - '0');
		else
			break ;
		idx++;
	}
	return (result * sign);
}
