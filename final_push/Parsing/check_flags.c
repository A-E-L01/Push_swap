/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:05:00 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/07 15:28:37 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strncmp(const char *s1, const char *s2)
{
	size_t			index;
	unsigned char	*str1;
	unsigned char	*str2;

	index = 0;
	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	while (str1[index] && str1[index] == str2[index])
		index++;
	return (str1[index] - str2[index]);
}

int	check1(char *args)
{
	if (args == NULL)
		return (0);
	if (ft_strncmp(args, "--simple") == 0)
		return (1);
	else if (ft_strncmp(args, "--medium") == 0)
		return (1);
	else if (ft_strncmp(args, "--complex") == 0)
		return (1);
	else if (ft_strncmp(args, "--bench") == 0)
		return (1);
	else if (ft_strncmp(args, "--adaptive") == 0)
		return (1);
	else if (ft_strncmp(args, "--count-only ") == 0)
		return (1);
	return (0);
}

int	check_flg(char *str, t_bench *bench)
{
	if (ft_strncmp(str, "--simple") == 0)
		return (bench->strategy = SIMPLE, SIMPLE);
	else if (ft_strncmp(str, "--medium") == 0)
		return (bench->strategy = MEDIUM, MEDIUM);
	else if (ft_strncmp(str, "--complex") == 0)
		return (bench->strategy = COMPLEX, COMPLEX);
	else if (ft_strncmp(str, "--bench") == 0)
		return (bench->bench = 1, BENCH);
	else if (ft_strncmp(str, "--adaptive") == 0)
		return (bench->strategy = ADAPTIVE, ADAPTIVE);
	return (0);
}

int	check_flags(char **args)
{
	int	flag;

	flag = 0;
	if (check1(args[1]) != 1)
		return (0);
	if (check1(args[2]) == 0)
		return (1);
	if (ft_strncmp(args[1], args[2]) == 0)
		return (3);
	return (2);
}
