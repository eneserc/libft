/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enese <enese@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:00:00 by enese             #+#    #+#             */
/*   Updated: 2026/12/01 00:00:00 by enese            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* NOT: En fazla n bayt bakarak dst metninin sonunu bul. */
/* NOT: Yer varsa src metnini ekle. İlk dst uzunluğuna src uzunluğunu ekle. */
/* NOT: İlk n baytta '\0' yoksa hedefi yazmadan n + src uzunluğunu döndür. */
size_t	ft_strlcat(char *dst, const char *src, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && dst[i])
		i++;
	if (i == n)
		return (i + ft_strlen(src));
	return (i + ft_strlcpy(dst + i, src, n - i));
}
