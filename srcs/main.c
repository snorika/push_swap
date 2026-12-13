/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:05 by snorika           #+#    #+#             */
/*   Updated: 2026/12/13 08:21:30 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_ps(t_ps *ps)
{
	ps->bench = 0;
	ft_bzero(ps->count, sizeof(ps->count));
	ps->disorder_permyriad = 0;
	ps->strategy = 0;
}

int	main(int argc, char **argv)
{
	t_ps	ps;
	int		start_idx;

	init_ps(&ps);
	if (argc < 2)
		return (EXIT_OK);
	start_idx = parse_flags(argc, argv, &ps);
	if (!start_idx)
	{
		write(2, "Error\n", 6);
		return (EXIT_ERR);
	}
	if (!parse_args(argc, argv, &ps, start_idx))
	{
		free(ps.a.val);
		free(ps.b.val);
		write(2, "Error\n", 6);
		return (EXIT_ERR);
	}
	sort_adaptive(&ps);
	free(ps.a.val);
	free(ps.b.val);
	return (EXIT_OK);
}
