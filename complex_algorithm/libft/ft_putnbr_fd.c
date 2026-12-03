/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 20:42:44 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/10/27 03:38:52 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_write(long m, int fd, char *string)
{
	int	i;

	i = 0;
	while (m != 0)
	{
		string[i] = (m % 10) + '0';
		m /= 10;
		i++;
	}
	i--;
	while (i >= 0)
	{
		write(fd, &string[i], 1);
		i--;
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	long	m;
	char	string[12];

	m = n;
	if (m == 0)
	{
		write(fd, "0", 1);
		return ;
	}
	else if (m < 0)
	{
		write(fd, "-", 1);
		m = -m;
	}
	ft_write(m, fd, string);
}
