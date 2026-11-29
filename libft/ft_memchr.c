/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 21:46:37 by snorika           #+#    #+#             */
/*   Updated: 2026/11/15 21:50:01 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				idx;
	const unsigned char	*ptr;
	unsigned char		c_bytes;

	idx = 0;
	c_bytes = (unsigned char) c;
	ptr = (const unsigned char *) s;
	while (idx < n)
	{
		if (ptr[idx] == c_bytes)
			return ((void *) &ptr[idx]);
		idx++;
	}
	return (NULL);
}
