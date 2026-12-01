/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bilaerca <bilaerca@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:00:00 by bilaerca             #+#    #+#             */
/*   Updated: 2026/12/01 00:28:37 by bilaerca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* NOT: c bir harf veya rakamsa 1, diğer durumlarda 0 döndür. */
int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
	{
		return(1)
	}
	
	return (0);
}
