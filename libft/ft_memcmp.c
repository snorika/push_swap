/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 17:39:04 by snorika           #+#    #+#             */
/*   Updated: 2026/11/15 20:40:32 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				idx;
	const unsigned char	*s1_chr;
	const unsigned char	*s2_chr;

	s1_chr = (const unsigned char *) s1;
	s2_chr = (const unsigned char *) s2;
	idx = 0;
	while (idx < n)
	{
		if (s1_chr[idx] != s2_chr[idx])
			return ((int)(s1_chr[idx] - s2_chr[idx]));
		idx++;
	}
	return (0);
}
