/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bilaerca <bilaerca@student.42kocaeli.co>  #+#  +:+       +#+         */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:00:00 by bilaerca          #+#    #+#             */
/*   Updated: 2026/12/01 18:49:20 by bilaerca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *src, const char *find, size_t len)
{
	size_t	i;
	size_t	j;

	if (*find == '\0')
		return ((char *) src);
	i = 0;
	while (i < len && src[i])
	{
		j = 0;
		while (j < len - i && src[i + j] && src[i + j] == find[j])
			j++;
		if (find[j] == '\0')
			return ((char *)(src + i));
		i++;
	}
	return (NULL);
}
