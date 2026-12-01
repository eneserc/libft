/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enese <enese@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:00:00 by enese             #+#    #+#             */
/*   Updated: 2026/12/01 00:00:00 by enese            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* NOT: n sıfırsa kaynak uzunluğunu döndür. Yer varsa n - 1 bayta kadar yaz. */
/* NOT: Kopyanın sonuna '\0' ekle. Kaynak metnin tam uzunluğunu döndür. */
size_t	ft_strlcpy(char *dst, const char *src, size_t n)
{
	size_t	i;

	if (n == 0)
		return (ft_strlen(src));
	i = 0;
	while (i < n - 1 && src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (i + ft_strlen(src + i));
}
