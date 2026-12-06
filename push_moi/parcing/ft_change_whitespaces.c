/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_change_whitespaces.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:07:20 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/06 01:31:26 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ft_change_whitespaces(char *str)
{
	char	*result;
	int		index;
	int		len;

	index = 0;
	len = ft_strlen(str);
	result = malloc(sizeof(char) * (len + 1));
	if (result == NULL)
		return (NULL);
	while (str[index] != '\0')
	{
		if (str[index] >= 9 && str[index] <= 13)
			result[index] = ' ';
		else
			result[index] = str[index];
		index++;
	}
	result[index] = '\0';
	free(str);//check it
	return (result);
}
