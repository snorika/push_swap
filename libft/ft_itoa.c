/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: snorika <snorika@student.42tokyo.jp>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 21:44:30 by snorika          #+#    #+#              */
/*   Updated: 2026/11/15 21:42:07 by snorika         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_negative(int n)
{
	if (n < 0)
		return (TRUE);
	return (FALSE);
}

static int	count_digit(int n)
{
	int	num_digit;

	num_digit = 0;
	if (n <= 0)
		num_digit += 1;
	while (n != 0)
	{
		n /= 10;
		num_digit++;
	}
	return (num_digit);
}

char	*ft_itoa(int n)
{
	char	*str;
	size_t	idx;
	long	n_long;

	idx = count_digit(n);
	n_long = (long) n;
	str = malloc(idx + 1);
	if (str == NULL)
		return (NULL);
	if (n == 0)
		str[0] = '0';
	str[idx] = '\0';
	if (is_negative(n))
		n_long *= -1;
	while (n_long != 0)
	{
		idx--;
		str[idx] = n_long % 10 + '0';
		n_long /= 10;
	}
	if (is_negative(n))
		str[0] = '-';
	return (str);
}
