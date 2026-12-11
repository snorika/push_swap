/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:20 by snorika           #+#    #+#             */
/*   Updated: 2026/12/11 21:43:11 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_number(char *s)
{
	size_t	idx;

	idx = 0;
	if (s[idx] == '+' || s[idx] == '-')
		idx++;
	if (s[idx] == '\0')
		return (FALSE);
	while (s[idx] != '\0')
	{
		if (!ft_isdigit(s[idx]))
			return (FALSE);
		idx++;
	}
	return (TRUE);
}

int	over_limit(long result, int sign)
{
	if (sign == 1 && result > 2147483647)
		return (TRUE);
	if (sign == -1 && result > 2147483648)
		return (TRUE);
	return (FALSE);
}

int	to_int(char *s, int *out)
{
	size_t	idx;
	int		sign;
	long	result;

	idx = 0;
	sign = 1;
	result = 0;
	if (!is_number(s))
		return (FALSE);
	if (*s == '+' || *s == '-')
	{
		if (*s == '-')
			sign *= -1;
		idx++;
	}
	while (s[idx] != '\0')
	{
		result = (10 * result) + (s[idx] - '0');
		if (over_limit(result, sign))
			return (FALSE);
		idx++;
	}
	*out = (int)(result * sign);
	return (TRUE);
}

int     has_dup(t_rnode *node, int n, int value)
{
        int     idx;

        idx = 0;
        while (idx < n)
        {
                if (node[idx].value == value)
                        return (TRUE);
                idx++;
        }
        return (FALSE);
}

// int	has_dup(int *arr, int n, int value)
// {
// 	int	idx;

// 	idx = 0;
// 	while (idx < n)
// 	{
// 		if (arr[idx] == value)
// 			return (TRUE);
// 		idx++;
// 	}
// 	return (FALSE);
// }

int	parse_args(int argc, char **argv, t_ps *ps, size_t start)
{
	int	n;
	int	idx;
	int	value;

	n = argc - start;
	idx = 0;
	ps->a.node = malloc(sizeof(t_rnode) * n);
	ps->b.node = malloc(sizeof(t_rnode) * n);
	ps->a.size = 0;
	ps->b.size = 0;
	if (!ps->a.node->value || !ps->b.node->value)
		return (FALSE);
	while (idx < n)
	{
		if (!to_int(argv[idx + 1], &value))
			return (FALSE);
		if (has_dup(ps->a.node->value, idx, value))
			return (FALSE);
		ps->a.node[idx].value = value;
		idx++;
	}
	ps->a.size = n;
	return (TRUE);
}
