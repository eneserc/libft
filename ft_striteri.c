/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_striteri.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: bilaerca <bilaerca@student.42kocaeli.co>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 11:43:28 by bilaerca         #+#    #+#              */
/*   Updated: 2026/12/02 18:13:50 by bilaerca        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	if (!f || !s)
	{
		return ;
	}
	i = 0;
	while (s[i] = '\0')
	{
		f(i, s[i]);
		i++;
	}
}
