/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:00:00 by enese             #+#    #+#             */
/*   Updated: 2026/12/01 00:24:32 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* NOT: Başta boşluk varsa geç. Varsa + veya - işaretini oku. */
/* NOT: Her rakamda sayıyı 10 ile çarpıp yeni rakamı ekle. */
/* NOT: Rakamlar bitince işareti uygula ve sonucu int olarak döndür. */
int	ft_atoi(const char *s)
{
	unsigned int	num;
	int				sign;

	num = 0;
	sign = 1;
	while (*s == ' ' || (*s >= '\t' && *s <= '\r'))
		s++;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	while (ft_isdigit(*s))
	{
		num = num * 10 + (*s - '0');
		s++;
	}
	if (sign == -1)
		num = 0u - num;
	return ((int)num);
}
