/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bilaerca <bilaerca@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 08:37:48 by bilaerca          #+#    #+#             */
/*   Updated: 2026/12/03 09:21:39 by bilaerca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	count_digits(long long n)
{
	size_t	lng;

	lng = 1;
	while (n >= 10)
	{
		n /= 10;
		lng++;
	}
	return (lng);
}

char	*ft_itoa(int n)
{
	long long	num;
	size_t		len;
	size_t		sgn;
	char		*str;

	num = n;
	if (num < 0)
	{
		sgn = 1;
		num = -num;
	}
	else
		sgn = 0;
	len = count_digits(num) + sgn;
	str = (char *) malloc(len + 1);
	if (!str)
		return (NULL);
	str[len] = '\0';
	while (len > sgn)
	{
		len--;
		str[len - 1] = '0' + (num % 10);
		num /= 10;
	}
	if (sgn == 1)
		str[0] = '-';
	return (str);
}
