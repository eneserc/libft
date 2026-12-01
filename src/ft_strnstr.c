/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enese <enese@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:00:00 by enese             #+#    #+#             */
/*   Updated: 2026/12/01 00:00:00 by enese            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* NOT: s metninin ilk n baytı içinde find metnini ara. */
/* NOT: i, aramanın başladığı yer. j, o yerden eşleşen bayt sayısı. */
/* NOT: find boşsa s'yi, eşleşme yoksa NULL döndür. */
char	*ft_strnstr(const char *s, const char *find, size_t n)
{
	size_t	i;
	size_t	j;

	if (*find == '\0')
		return ((char *)s);
	i = 0;
	while (i < n && s[i])
	{
		j = 0;
		while (j < n - i && s[i + j] && s[i + j] == find[j])
			j++;
		if (find[j] == '\0')
			return ((char *)(s + i));
		i++;
	}
	return (NULL);
}
