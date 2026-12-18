/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:05 by snorika           #+#    #+#             */
/*   Updated: 2026/12/19 01:48:58 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ps	ps;

	ps.bench = 0;
	ft_bzero(ps.count, sizeof(ps.count));
	ps.disorder_permyriad = 0;
	ps.strategy = 0;
	if (argc < 2)
		return (EXIT_OK);
	if (!parse_flags(argc, argv, &ps))
	{
		free(ps.a.node);
		free(ps.b.node);
		write(2, "Error\n", 6);
		return (EXIT_ERR);
	}
	sort_simple(&ps);
	if (ps.bench)
		put_ops(&ps);
	free(ps.a.node);
	free(ps.b.node);
	return (EXIT_OK);
}
