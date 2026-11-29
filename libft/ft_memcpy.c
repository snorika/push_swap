/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 23:17:00 by snorika           #+#    #+#             */
/*   Updated: 2026/11/15 18:27:17 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*dest_byte;
	const unsigned char	*src_byte;
	size_t				idx;

	idx = 0;
	if (src == NULL && dest == NULL)
		return (NULL);
	dest_byte = (unsigned char *) dest;
	src_byte = (const unsigned char *) src;
	while (n > idx)
	{
		dest_byte[idx] = src_byte[idx];
		idx++;
	}
	return (dest);
}
