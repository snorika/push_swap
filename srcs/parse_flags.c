/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:23 by snorika           #+#    #+#             */
/*   Updated: 2026/12/12 17:38:49 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_flags(int argc, char **argv, t_ps *ps)
{
	size_t	idx;

	idx = 1;
	while ((int)idx < argc && argv[idx][0] == '-' && argv[idx][1] == '-')
	{
		if (ft_strncmp(argv[idx], "--bench", 8) == 0)
			ps->bench = 1;
		else
			return (0);
		idx++;
	}
	if ((int)idx == argc)
		return (0);
	return (idx);
}
