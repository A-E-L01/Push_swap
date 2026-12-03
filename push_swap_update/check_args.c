/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:52:11 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/01 20:03:44 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_int_space(char *str)// [111]  [11   1]   [       ]
{
	int	index;

	index = 0;
	while (str[index] != '\0')
	{
		if (!((str[index] >= '0' && str[index] <= '9') || (str[index] >= 9 && str[index] <= 13) || str[index] == 32))
		{
			return (-1);
		}
		index++;
	}
	return (1);
}

int	check_space(char *str)//   [       ]
{
	int	index;

	index = 0;
	while (str[index] != '\0')
	{
		if (!((str[index] >= 9 && str[index] <= 13) || str[index] == 32))
		{
			return (-1);
		}
		index++;
	}
	return (1);
}

int	check(char *str)//  (-1)  [      ] [   33hhv]    //    (1) [22   2]
{
	int	index;
	
	index = 0 ;
	if (check_int_space(str) == -1)
	{
		return (-1);
	}
	if (check_space(str) == 1)
	{
		return (-1);
	}
	return (1);
}

int	check_args(char **args)
{
	int	index;

	index = 0;
	while (args[index] != NULL)
	{
		if (check(args[index]) == -1)
		{
			return (-1);
		}	
		index++;
	}
	return (1);
}hjbjhbhjb

int	main()
{
	char	*args[3];

	args[0] = "  34";
	// args[0] = "123";
	args[1] = " 						  14   ";
	args[2] = NULL;

	int	test1, tsst2, test3, test4, test5;
	
	test1 = check_args(args);
	printf("[%d]", test1);
	return 0;
}

	// args[0] = "1234";
	// args[1] = "12 4";
	// args[2] = "  34";
	// args[3] = "123";
	// args[4] = "	 1";
	// args[5] = NULL;
