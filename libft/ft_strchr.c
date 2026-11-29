/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 23:33:59 by snorika           #+#    #+#             */
/*   Updated: 2026/11/15 20:46:16 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	idx;
	char	c_chr;

	idx = 0;
	c_chr = (char) c;
	while (s[idx] != '\0' && s[idx] != c_chr)
		idx++;
	if (s[idx] == c_chr)
		return ((char *)(s + idx));
	return (NULL);
}
