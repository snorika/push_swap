/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 10:20:20 by snorika           #+#    #+#             */
/*   Updated: 2026/11/16 22:44:56 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	destlen;
	size_t	srclen;
	size_t	dest_idx;
	size_t	src_idx;

	dest_idx = 0;
	while (dest_idx < size && dest[dest_idx])
		dest_idx++;
	srclen = ft_strlen(src);
	destlen = dest_idx;
	src_idx = 0;
	if (destlen >= size)
		return (size + srclen);
	while (dest_idx < size - 1 && src[src_idx] != '\0')
	{
		dest[dest_idx] = src[src_idx];
		dest_idx++;
		src_idx++;
	}
	dest[dest_idx] = '\0';
	return (destlen + srclen);
}
