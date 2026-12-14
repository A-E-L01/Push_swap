/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_decimal.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 20:42:44 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/07 22:23:22 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_putnbr(long n, int stream)
{
	char	c;
	int		counter;

	counter = 0;
	if (n >= 10)
		counter += ft_putnbr((n / 10), stream);
	c = (n % 10) + '0';
	counter += write(stream, &c, 1);
	return (counter);
}

void	ft_print_decimal(va_list *args, int *counter, int stream)
{
	long	n;

	n = va_arg(*args, int);
	if (n < 0)
	{
		*counter += write(stream, "-", 1);
		n = -n;
	}
	*counter += ft_putnbr(n, stream);
}
