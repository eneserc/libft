/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putstr_fd.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: bilaerca <bilaerca@student.42kocaeli.co>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 18:59:31 by bilaerca         #+#    #+#              */
/*   Updated: 2026/12/09 19:22:58 by bilaerca        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "unistd.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	size_t	a;

	a = ft_strlen(s);
	write(fd, &s, a);
}
