/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:35:26 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/01 20:03:30 by aboel-ma         ###   ########.fr       */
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

int	check(char *args)//strcmp
{
	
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
	return (0);
}

int	check_flags(char **args)//   [0]  "--simple/m/c || bench || adaptive"
{
	int	flag;

	flag = 0;
	if (check(args[0]) == 1)
	{
		flag = flag + 1;
	}
	else
		return (0);//non flag 
	
	if (check(args[1]) == 1)
		flag = flag + 1;
	else
		return (1);// one flag args[0]
	if (ft_strncmp(args[0], args[1]) == 0)
		return (3);// two flag meme  [error]  args[0] args[1]
		
	return (2);// two flag args[0] args[1]
}hgjhghj

int	main()
{
	char	*args[4];

	args[0] = "--simple";
	args[1] = "--bench";
	args[2] = "14 ";
	args[3] = NULL;

	int	test1;
	
	test1 = check_flags(args);
	printf("[%d]", test1);
	return 0;
}

