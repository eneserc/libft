/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enese <enese@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:00:00 by enese             #+#    #+#             */
/*   Updated: 2026/12/01 00:00:00 by enese            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* NOT: c karakterini baştan ara. '\0' karakteri de aranabilir. */
/* NOT: Bulduğun karakterin adresini, bulamazsan NULL döndür. */
char	*ft_strchr(const char *s, int c)
{
	unsigned char	ch;

	ch = (unsigned char)c;
	while (*s && (unsigned char)*s != ch)
		s++;
	if ((unsigned char)*s == ch)
		return ((char *)s);
	return (NULL);
}
