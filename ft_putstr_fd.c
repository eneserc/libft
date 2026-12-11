/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putstr_fd.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: bilaerca <bilaerca@student.42kocaeli.co>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 18:59:31 by bilaerca         #+#    #+#              */
/*   Updated: 2026/12/11 11:54:09 by bilaerca        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "unistd.h"

void	ft_putstr_fd(char *s, int fd)
{
	size_t	a;

	if (!s)
		return ;
	a = ft_strlen(s);
	write(fd, s, a);
}
