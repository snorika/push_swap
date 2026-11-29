/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snorika <snorika@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 21:44:21 by snorika           #+#    #+#             */
/*   Updated: 2026/11/16 19:20:55 by snorika          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	idx;
	size_t	result;

	idx = 0;
	result = 0;
	while (s[idx] != '\0')
	{
		if (s[idx] != c && (idx == 0 || s[idx - 1] == c))
			result++;
		idx++;
	}
	return (result);
}

static size_t	word_size(char const *s, char c)
{
	size_t	result;

	result = 0;
	while (s[result] != c && s[result] != '\0')
		result++;
	return (result);
}

static void	free_word(char **result)
{
	size_t	num;

	num = 0;
	while (result[num] != NULL)
	{
		free(result[num]);
		num++;
	}
}

static int	word_store(char const *s, char **result, char c)
{
	size_t	idx;
	size_t	num;
	size_t	len;

	num = 0;
	idx = 0;
	while (s[idx] != '\0')
	{
		if (s[idx] == c)
			idx++;
		else
		{
			len = word_size(s + idx, c);
			result[num] = malloc(sizeof(char) * (len + 1));
			if (result[num] == NULL)
				return (FALSE);
			ft_strlcpy(result[num], (s + idx), len + 1);
			idx += len;
			num += 1;
		}
	}
	result[num] = NULL;
	return (TRUE);
}

char	**ft_split(char const *s, char c)
{
	char	**result;

	if (s == NULL)
		return (NULL);
	result = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (result == NULL)
		return (NULL);
	if (word_store(s, result, c) == FALSE)
	{
		free_word(result);
		free(result);
		return (NULL);
	}
	return (result);
}
