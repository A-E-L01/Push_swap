/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:18:19 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/13 00:46:04 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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

void	free_array(t_var_par *var)
{
	var->index = 0;
	while (var->av[var->index] != NULL)
	{
		free(var->av[var->index]);
		var->index++;
	}
	free(var->av);
}

static int	check_empty_args(int argc, char **argv)
{
	int	index;
	int	j;

	index = 1;
	while (index < argc)
	{
		j = 0;
		while (argv[index][j] != '\0')
		{
			if ((argv[index][j] == '+' && (argv[index][j + 1] == '+'
				|| argv[index][j + 1] == '-'))
					|| (argv[index][j] == '-'
					&& (argv[index][j + 1] == '+'
					|| argv[index][j + 1] == '-')))
				return (0);
			j++;
		}
		if (argv[index][0] == '\0' || check_space(argv[index]) == 1)
			return (0);
		index++;
	}
	return (1);
}

static int	parse_args_suffix(t_var_par *var)
{
	if (check_args(var->av) == 0)
		return (0);
	var->stack_a = create_stack(&var->av[1], var);
	if (var->stack_a == NULL)
		return (0);
	if (check_double(var->stack_a) == 0)
		return (lst_clear(&var->stack_a), 0);
	return (1);
}

t_stack	*parse_args(int argc, char **argv)
{
	t_var_par	var;

	var = (t_var_par){0};
	var.index = 1;
	if (argc == 1)
		return (NULL);
	if (check_empty_args(argc, argv) == 0)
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
	if (!parse_args_suffix(&var))
		return (free_array(&var), NULL);
	return (free_array(&var), var.stack_a);
}
