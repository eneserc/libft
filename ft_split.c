/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bilaerca <bilaerca@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:21:51 by bilaerca          #+#    #+#             */
/*   Updated: 2026/12/05 20:58:07 by bilaerca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	count_words(const char *s, char c)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
			count++;
		while (s[i] != c && s[i] != '\0')
			i++;
	}
	return (count);
}

static char	**clear_split(char **dst, size_t i)
{
	while (i > 0)
	{
		i--;
		free(dst[i]);
	}
	free(dst);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**dst;
	size_t	count;
	size_t	i;
	size_t	len;

	count = count_words(s, c);
	dst = malloc((count + 1) * sizeof(*dst));
	if (!dst)
		return (NULL);
	i = 0;
	while (i < count)
	{
		while (*s == c)
			s++;
		len = 0;
		while (s[len] && s[len] != c)
			len++;
		dst[i] = ft_substr(s, 0, len);
		if (!dst[i])
			return (clear_split(dst, i));
		s += len;
		i++;
	}
	dst[i] = NULL;
	return (dst);
}
