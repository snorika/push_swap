/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:21:27 by snorika           #+#    #+#             */
/*   Updated: 2026/12/19 03:05:54 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	choose_mode(long disorder)
{
	if (disorder < 2000)
		return (MODE_SIMPLE);
	if (disorder < 5000)
		return (MODE_MEDIUM);
	return (MODE_COMPLEX);
}
