/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:18:19 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/13 00:38:28 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_array(t_var_par *var)
{
	if (!var->av)
		return ;
	var->index = 0;
	while (var->av[var->index] != NULL)
	{
		free(var->av[var->index]);
		var->index++;
	}
	free(var->av);
}

static int	check_empty_args(char **argv)
{
	int	index;

	index = 1;
	while (argv[index] != NULL)
	{
		if (argv[index][0] == '\0' || check_space(argv[index]) == 1)
			return (0);
		index++;
	}
	return (1);
}

int	check_double_sign(char **argv, int flag1, int flag2)
{
	int	index;
	int	j;

	index = 1;
	if (flag1 != 0 && flag2 != 0)
		index = 3;
	else if (flag1 != 0 && flag2 == 0)
		index = 2;
	else if (flag1 == 0 && flag2 == 0)
		index = 1;
	while (argv[index] != NULL)
	{
		j = 0;
		while (argv[index][j] != '\0')
		{
			if ((argv[index][j] == '+' && (argv[index][j + 1] == '+'
				|| argv[index][j + 1] == '-'))
				|| (argv[index][j] == '-' && (argv[index][j + 1] == '+'
				|| argv[index][j + 1] == '-')))
				return (0);
			j++;
		}
		index++;
	}
	return (1);
}

static int	parse_args_suffix(t_var_par *var, t_bench *bench)
{
	if (check_args(var->av, &(var->stars_args)) == 0)
		return (0);
	if (var->stars_args >= 2)
		var->flag1 = check_flg(var->av[1], bench);
	if (var->stars_args == 3)
		var->flag2 = check_flg(var->av[2], bench);
	if (check_double_sign(var->av, var->flag1, var->flag2) == 0)
		return (0);
	if ((var->flag1 && var->flag2) && !(var->flag1 == BENCH
			|| var->flag2 == BENCH))
		return (0);
	if (var->stars_args == 1 || (var->flag1 == BENCH && var->flag2 == NOFLAG))
		bench->strategy = ADAPTIVE;
	if ((((var->flag1 == BENCH && var->flag2 == NOFLAG)) && var->argc < 3)
		|| (((var->flag1 == BENCH && var->flag2)) && var->argc < 4)
		|| (((var->flag1 && var->flag2 == BENCH)) && var->argc < 4))
		return (0);
	var->stack_a = create_stack(&var->av[var->stars_args], var);
	if (var->stack_a == NULL)
		return (0);
	if (check_double(var->stack_a) == 0)
		return (lst_clear(&var->stack_a), 0);
	return (1);
}

t_stack	*parse_args(int argc, char **argv, t_bench *bench)
{
	t_var_par	var;

	var = (t_var_par){.index = 1, .argc = argc};
	if (argc == 1)
		return (NULL);
	if (check_empty_args(argv) == 0)
		return (NULL);
	var.str = ft_change_whitespaces(ft_join(argv, argc));
	if (!var.str)
		return (NULL);
	var.av = ft_split(var.str, ' ');
	if (!var.av)
		return (free(var.str), NULL);
	free(var.str);
	while (var.av[var.index] != NULL)
	{
		if (ft_strncmp(var.av[var.index], "+") == 0
			|| ft_strncmp(var.av[var.index], "-") == 0)
			return (free_array(&var), NULL);
		var.index++;
	}
	if (!parse_args_suffix(&var, bench))
		return (free_array(&var), NULL);
	return (free_array(&var), var.stack_a);
}
