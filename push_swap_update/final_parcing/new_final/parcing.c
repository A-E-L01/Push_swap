/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:18:19 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/05 18:43:45 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_args(int argc, char **argv)
{
	int		flag;
	char	*str;
	char	**av;
	t_stack	*stack_a;

	flag = 0;
	if (argc == 1)// ila kant khawiya
	{
		return (0);//null
	}
	// if (check_args(argv, &flag) == 0)
	// {
	// 	return (0);
	// }
	str = ft_change_whitespaces(ft_join(argv, argc/*, flag*/));
	av = ft_split(str, ' ');
	if (check_args(av, &flag) == 0)
	{
		return (0);// 0 null
	}
	stack_a = create_stack(&av[flag]);
	if (stack_a == NULL)
		return (0);
	if (check_double(stack_a) == 0)
		return (0);
	return (1);
}

/* int	main(void)
{
	char	*args0[] = {
		"./a.out", "--simple", "14", "2147483648", "13", "1", NULL
	};
	char	*args1[] = {
		"./a.out", "--simple", "14", "123", "13", "1", NULL
	};
	char	*args2[] = {
		"./a.out", "14", "123", "13", "1", NULL
	};
	char	*args3[] = {
		"./a.out", "--medium", "10 20 30 40", NULL
	};
	char	*args4[] = {
		"./a.out", "--simple", "--simple", "10", "20", NULL
	};
	char	*args5[] = {
		"./a.out", "10", "20", "abc", "40", NULL
	};
	char	*args6[] = {
		"./a.out", "10", "20", "10", NULL
	};
	char	*args7[] = {
		"./a.out", "   ", "20", NULL
	};
	char	*args8[] = {
		"./a.out", "-10", "+20", "30", NULL
	};
	char	*args9[] = {
		"./a.out", "-10", "", "+20", "30", NULL
	};

	printf("TEST 0: ");
	printf("Result = %d\n", parse_args(6, args0));

	printf("TEST 1: ");
	printf("Result = %d\n", parse_args(6, args1));

	printf("TEST 2: ");
	printf("Result = %d\n", parse_args(5, args2));

	printf("TEST 3: ");
	printf("Result = %d\n", parse_args(4, args3));

	printf("TEST 4: ");
	printf("Result = %d\n", parse_args(5, args4));

	printf("TEST 5: ");
	printf("Result = %d\n", parse_args(5, args5));

	printf("TEST 6: ");
	printf("Result = %d\n", parse_args(4, args6));

	printf("TEST 7: ");
	printf("Result = %d\n", parse_args(3, args7));

	printf("TEST 8: ");
	printf("Result = %d\n", parse_args(4, args8));

	printf("TEST 9: ");
	printf("Result = %d\n", parse_args(5, args9));


	return (0);
} */
int main(int argc, char **argv)
{
	if(parse_args(argc, argv) == 0)
		printf("Erorr\n");
	else
		printf("Valide\n");
}