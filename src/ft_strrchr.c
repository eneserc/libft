/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enese <enese@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:00:00 by enese             #+#    #+#             */
/*   Updated: 2026/12/01 00:00:00 by enese            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* NOT: Aramaya metnin sonundaki '\0' dahil, sondan başla. */
/* NOT: İlk eşleşmenin adresini döndür. Bu, metindeki son eşleşmedir. */
char	*ft_strrchr(const char *s, int c)
{
	size_t			i;
	unsigned char	ch;

	i = ft_strlen(s);
	ch = (unsigned char)c;
	while (i > 0 && (unsigned char)s[i] != ch)
		i--;
	if ((unsigned char)s[i] == ch)
		return ((char *)(s + i));
	return (NULL);
}
