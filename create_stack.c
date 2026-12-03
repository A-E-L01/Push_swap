/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 01:10:14 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/01 16:03:58 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

typedef struct s_stack
{
    int             value;
    struct s_stack  *next;
}   t_stack;

t_stack	*ft_lstlast(t_stack *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

t_stack	*ft_lstnew(void *content)
{
	t_stack	*new_node;

	new_node = malloc(sizeof(t_stack));
	if (new_node == NULL)
		return (NULL);
	new_node->value = content;
	new_node->next = NULL;
	return (new_node);
}

void	ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*last;

	if (lst == NULL || new == NULL)
		return ;
	last = ft_lstlast(*lst);
	if (last != NULL)
		last->next = new;
	else
		*lst = new;
}


int	ft_atol(const char *nptr)
{
	int	index;
	int	sign;
	int	result;

	index = 0;
	sign = 1;
	result = 0;
	// while ((nptr[index] >= 9 && nptr[index] <= 13)
	// 	|| nptr[index] == 32)
	// 	index++;

	if (checkmax(nptr) && checkmin(nptr))kmklm
	{
		printf("Error\n");
		exit(2);
	}
	
	if (nptr[index] == '+' || nptr[index] == '-')
	{
		if (nptr[index] == '-')
			sign = sign * -1;
		index++;
	}
	while (nptr[index] >= '0' && nptr[index] <= '9')
	{
		result = result * 10;
		result = result + nptr[index] - '0';
		index++;
	}
	result = result * sign;
	return (result);
}


t_stack	*create_stack(char **args)
{
	int	index;
	int	size_ar;
	t_stack	*stack_a;

	index = 0;
       
	size_ar = 0;
	while (args[size_ar] != NULL)
	{
		size_ar++;
	}
	printf("[%d]\n", size_ar);

	stack_a = ft_lstnew(ft_atol(args[index]));
	index++;
	while (args[index] != NULL)
	{
		ft_lstadd_back(&stack_a, ft_lstnew(ft_atol(args[index])));
		index++;
	}
	
	return (stack_a);
}

int	main()
{
	char	*args[6];
	t_stack	*stack_a;

	args[0] = "34";//4
	args[1] = "-123";//3
	args[2] = "--55";//6
	args[3] = "-+--12";//5
	args[4] = "4";//2    |||  20
	args[5] = NULL;

	stack_a = create_stack(args);

	

	return 0;
}