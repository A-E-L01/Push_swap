/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:05:25 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/02 17:48:29 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

t_stack	*ft_lstnew(int content)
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

int	ft_check_range(long atoi)
{
	int	check;

	check = 1;
	if (atoi > 2147483647 || atoi < -2147483648)
	{
		check = 0;
	}
	return (check);
}

t_stack	*create_stack(char **args)
{
	int		index;
	int		check;
	int		size_ar;
	t_stack	*stack_a;

	index = 0;
	check = 0;
	size_ar = 0;
	while (args[size_ar] != NULL)
		size_ar++;
	check = ft_check_range(ft_atol(args[index]));
	if (check == 0)
		return (NULL);
	stack_a = ft_lstnew(ft_atol(args[index]));
	index++;
	while (args[index] != NULL)
	{
		check = ft_check_range(ft_atol(args[index]));
		if (check == 0)
			return (NULL);
		ft_lstadd_back(&stack_a, ft_lstnew(ft_atol(args[index])));
		index++;
	}
	return (stack_a);
}
