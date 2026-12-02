/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_substr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: bilaerca <bilaerca@student.42kocaeli.com.t#+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 21:17:19 by bilaerca         #+#    #+#              */
/*   Updated: 2026/12/01 21:46:03 by bilaerca        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	char	*sub;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
	{
		len = 0;
	}
	else if (len > s_len - start)
	{
		len = s_len - start;
	}
	sub = malloc(len + 1);
	if (!sub)
		return (NULL);
	if (len > 0)
		ft_memcpy(sub, s + start, len);
	sub[len] = '\0';
	return (sub);
}
