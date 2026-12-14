/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_disorder.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:26:25 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/08 03:14:34 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	ft_print_disorder_suffix(int n, int stream, char *str, int *counter)
{
	if (n < 1000 && n >= 100)
	{
		*counter += write(stream, "0", 1);
		*counter += write(stream, str, 1);
		*counter += write(stream, ".", 1);
		*counter += write(stream, str + 1, 2);
	}
	else if (n < 100 && n >= 10)
	{
		*counter += write(stream, "00.", 3);
		*counter += write(stream, str, 2);
	}
	else if (n < 10)
	{
		*counter += write(stream, "00.0", 4);
		*counter += write(stream, str, 1);
	}
}

void	ft_print_disorder(va_list *args, int *counter, int stream)
{
	int		n;
	char	*str;

	n = (int)(va_arg(*args, double) * 10000);
	str = ft_itoa(n);
	if (!str)
		return ;
	if (n == 10000)
		*counter += write(stream, "100.00", 6);
	else if (n >= 1000)
	{
		*counter += write(stream, str, 2);
		*counter += write(stream, ".", 1);
		*counter += write(stream, str + 2, 2);
	}
	else
		ft_print_disorder_suffix(n, stream, str, counter);
	*counter += write(stream, "%", 1);
	free(str);
}
