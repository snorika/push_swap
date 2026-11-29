/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 17:38:30 by snorika           #+#    #+#             */
/*   Updated: 2026/11/05 21:53:31 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	s_len;
	char	*s_cpy;

	s_len = ft_strlen(s) + 1;
	s_cpy = malloc(s_len);
	if (s_cpy == NULL)
		return (NULL);
	ft_strlcpy(s_cpy, s, s_len);
	return (s_cpy);
}
