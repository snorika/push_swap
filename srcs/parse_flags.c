/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:23 by snorika           #+#    #+#             */
/*   Updated: 2026/12/19 02:23:41 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	set_mode(char *flag, t_ps *ps)
{
	if (ps->mode == MODE_NONE && ft_strncmp(flag, "--simple", 9) == 0)
		ps->mode = MODE_SIMPLE;
	else if (ps->mode == MODE_NONE && ft_strncmp(flag, "--adaptive", 11) == 0)
		ps->mode = MODE_ADAPTIVE;
	else if (ps->mode == MODE_NONE && ft_strncmp(flag, "--medium", 9) == 0)
		ps->mode = MODE_MEDIUM;
	else if (ps->mode == MODE_NONE && ft_strncmp(flag, "--complex", 10) == 0)
		ps->mode = MODE_COMPLEX;
	else
		return (FALSE);
	return (TRUE);
}

int	parse_flags(int argc, char **argv, t_ps *ps)
{
	int	idx;

	idx = 1;
	while (idx < argc && argv[idx][0] == '-' && argv[idx][1] == '-')
	{
		if (ft_strncmp(argv[idx], "--bench", 8) == 0)
			ps->bench += 1;
		else if (!set_mode(argv[idx], ps))
			return (FALSE);
		idx++;
	}
	if (ps->mode == MODE_NONE)
		ps->mode = MODE_ADAPTIVE;
	return (parse_args(argc, argv, ps, idx));
}
