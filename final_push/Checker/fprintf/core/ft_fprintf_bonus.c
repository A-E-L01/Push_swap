/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fprintf.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:18:02 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/08 02:31:15 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_process_format(const char *str, va_list *args, int *counter,
		int stream)
{
	int	i;
	int	type;

	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			if (!str[i])
				return (-1);
			type = ft_check_type(str[i]);
			ft_print_conversion(type, args, counter, stream);
		}
		else
		{
			write(stream, &str[i], 1);
			(*counter)++;
		}
		i++;
	}
	return (0);
}

int	ft_fprintf(int stream, const char *str, ...)
{
	int		counter;
	int		result;
	va_list	args;

	if (!str)
		return (-1);
	counter = 0;
	va_start(args, str);
	result = ft_process_format(str, &args, &counter, stream);
	va_end(args);
	if (result == -1)
		return (-1);
	return (counter);
}
