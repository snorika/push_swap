/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 17:38:45 by snorika           #+#    #+#             */
/*   Updated: 2026/11/16 20:19:08 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	idx;
	size_t	s_len;
	char	c_chr;

	s_len = ft_strlen(s);
	c_chr = (char) c;
	idx = s_len;
	while (s[idx] != c_chr)
	{
		if (idx == 0)
			return (NULL);
		idx--;
	}
	return ((char *)(s + idx));
}
