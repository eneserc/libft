/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strjoin.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: bilaerca <bilaerca@student.42kocaeli.com.t#+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 20:56:57 by bilaerca         #+#    #+#              */
/*   Updated: 2026/12/02 00:04:08 by bilaerca        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	char	*malc;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	malc = malloc(len1 + len2 + 1);
	if (!malc)
	{
		return (NULL);
	}
	ft_memcpy(malc, s1, len1);
	ft_memcpy(malc + len1, s2, len2);
	malc[len1 + len2] = '\0';
	return (malc);
}
