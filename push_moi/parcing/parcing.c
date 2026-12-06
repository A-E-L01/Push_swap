/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:18:19 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/06 02:24:30 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*parse_args(int argc, char **argv)
{
	int		stars_args;
	int		flag1;
	int		flag2;
	char	*str;
	char	**av;
	t_stack	*stack_a;

	flag1 = 0;
	flag2 = 0;
	stars_args = 0;
	if (argc == 1)
		return (NULL);
	str = ft_change_whitespaces(ft_join(argv, argc));
	av = ft_split(str, ' ');
	if (check_args(av, &stars_args) == 0)
		return (NULL);
	if (stars_args == 2)
		flag1 = check_flg(av[1]);
	else if (stars_args == 3)
	{
		flag1 = check_flg(av[1]);
		flag2 = check_flg(av[2]);
	}
	stack_a = create_stack(&av[stars_args]);
	if (stack_a == NULL)
		return (NULL);
	if (check_double(stack_a) == 0)
		return (NULL);
	return (stack_a);
}

int main(int argc, char **argv)
{
	if(parse_args(argc, argv) == 0)
		printf("Erorr\n");
	else
		printf("Valide\n");
}