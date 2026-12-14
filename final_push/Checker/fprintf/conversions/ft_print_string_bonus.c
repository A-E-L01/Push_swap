/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 20:11:21 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/12/07 22:21:51 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_print_string(va_list *args, int *counter, int stream)
{
	char	*s;

	s = va_arg(*args, char *);
	if (!s)
		s = "(null)";
	*counter += ft_putstr_fd(s, stream);
}
