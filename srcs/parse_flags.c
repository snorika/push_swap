/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:23 by snorika           #+#    #+#             */
/*   Updated: 2026/12/07 23:08:50 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_flags(int argc, char **argv, t_ps *ps)
{
	int	idx;

	idx = 1;
	while (idx < argc && argv[idx][0] == '-' && argv[idx][1] == '-')
	{
		if (ft_strncmp(argv[idx], "--bench", 8) == 0)
			ps->bench += 1;
		idx++;
	}
	return (parse_args(argc, argv, ps, idx));
}
