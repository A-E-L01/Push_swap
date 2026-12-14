/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_conversion.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 02:09:31 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/08 02:10:19 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_print_conversion(int type, va_list *args, int *counter, int stream)
{
	if (type == 2)
		ft_print_disorder(args, counter, stream);
	if (type == 3)
		ft_print_decimal(args, counter, stream);
	if (type == 4)
		ft_print_string(args, counter, stream);
}
