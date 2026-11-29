/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 22:14:33 by snorika           #+#    #+#             */
/*   Updated: 2026/11/16 20:52:21 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	cp_forward(size_t n, unsigned char *dst, const unsigned char *src)
{
	size_t	idx;

	idx = 0;
	while (idx < n)
	{
		dst[idx] = src[idx];
		idx++;
	}
}

static void	cp_backward(size_t n, unsigned char *dst, const unsigned char *src)
{
	size_t	idx;

	idx = n;
	while (idx > 0)
	{
		idx--;
		dst[idx] = src[idx];
	}
}

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*u_dst;
	const unsigned char	*u_src;

	u_dst = (unsigned char *) dest;
	u_src = (const unsigned char *) src;
	if (n == 0 || !dest || !src)
		return (dest);
	if ((uintptr_t) dest < (uintptr_t) src)
		cp_forward(n, u_dst, u_src);
	else
		cp_backward(n, u_dst, u_src);
	return (dest);
}
