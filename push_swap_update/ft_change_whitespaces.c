/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_change_whitespaces.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:30:03 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/01 20:12:11 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strlen(const char *s)
{
	int	index;

	index = 0;
	while (s != NULL && s[index])
		index++;
	return (index);
}

char	*ft_change_whitespaces(char *str)
{
	char	*result;
	int		index;
	int		len;

	index = 0;
	len = ft_strlen(str);
	printf("[%d]\n", len);
	result = malloc(sizeof(char) * (len + 1));
	if (result == NULL)
		return (NULL);
	while (str[index] != '\0')
	{
		if (str[index] >= 9 && str[index] <= 13 )
			result[index] = ' ';
		else
			result[index] = str[index];
		index++;
	}
	result[index] = '\0';
	return (result);
}kjkjhkh

int	main()
{
	char	*args[6];

	args[0] = "  34.";//4
	args[1] = "1			23.";//3
	args[2] = "5											5 2 1.";//6
	args[3] = "12					3					45.";//5
	args[4] = "44.";//2    |||  20
	args[5] = NULL;

	int	test1, tsst2, test3, test4, test5;
	
	// test1 = check_args(args);
	// printf("[%d]", test1);


	char	*str;
	char	*t = "133342					6			64				4		,			/		";

	printf("[%s]\n", t);
	str = ft_change_whitespaces("133342					6			64				4		,			/		");
	printf("[%s]", str);

	return 0;
}