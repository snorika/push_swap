/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:05 by snorika           #+#    #+#             */
/*   Updated: 2026/12/26 18:29:51 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ps	ps;

	ft_bzero(&ps, sizeof(ps));
	ps.mode = MODE_NONE;
	if (argc < 2)
		return (EXIT_OK);
	if (!parse_flags(argc, argv, &ps))
	{
		free(ps.a.node);
		free(ps.b.node);
		write(2, "Error\n", 6);
		return (EXIT_ERR);
	}
	ps.disorder_permyriad = disorder(&ps.a);
	ps.strategy = "Simple / O(n²)";
	if (!is_sorted(&ps.a))
	{
		if (ps.mode == 1)
			sort_simple(&ps);
		else if (ps.mode == 2)
			sort_medium(&ps);
		else if (ps.mode == 3)
			sort_complex(ps);
	}
	if (ps.bench)
		print_bench(&ps);
	free(ps.a.node);
	free(ps.b.node);
	return (EXIT_OK);
}
