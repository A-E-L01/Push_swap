/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_double.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 02:07:20 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/01 20:16:29 by aboel-ma         ###   ########.fr       */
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
void	ft_lstdelone(t_stack *lst, void (*del)(void *))
{
	if (lst == NULL || del == NULL)// del == null ???????????????
		return ;
	del(lst->value);
	free(lst);
}
void	ft_lstclear(t_stack **lst, void (*del)(void *))
{
	t_stack	*tmp;
	
	if (lst == NULL || del == NULL)
		return ;
	while (*lst)//lst ola *lst
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
}
void	ft_lstiter(t_stack *lst, void (*f)(void *))
{
	if (lst == NULL || f == NULL)
		return ;
	while (lst != NULL)
	{
		f(lst->value);
		lst = lst->next;
	}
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

t_stack	*ft_lstmap(t_stack *lst, /*void *(*f)(void *), */void (*del)(void *))
{
	t_stack	*new_list;
	t_stack	*new_node;
	void	*new_content;
	
	new_list = NULL;
	if (lst == NULL ||/* f == NULL ||*/ del == NULL)
		return (NULL);
	while (lst != NULL)
	{
		new_content = lst->value;
		new_node = ft_lstnew(new_content);
		if (new_node == NULL)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		
		
		lst = lst->next;
	}
	return (new_list);
}

void	del(void *s)
{
	free(s);	
}





/* int	check_double(t_stack *stack_a)
{
	int		index;
	t_stack *stack_b;

	index = 0;
	stack_b = ft_lstmap(stack_a, del);
	while (stack_a != NULL)
	{
		// new_content = f(lst->content);
		// new_node = ft_lstnew(new_content);
		// if (new_node == NULL)
		// {
		// 	del(new_content);
		// 	ft_lstclear(&new_list, del);
		// 	return (NULL);
		// }
		// ft_lstadd_back(&new_list, new_node);
		while (stack_a != NULL)
		{
			stack_a = stack_a->next;
		}
		
		stack_a = stack_a->next;
	}
	
	return (1);
} */

int check_double(t_stack *stack_a)
{
	t_stack *tmp;
	t_stack *tmp2;

	tmp = stack_a;
	tmp2 = stack_a;

	while (tmp)
	{
		tmp2 = tmp->next;
		while(tmp2)
		{
			if (tmp->value == tmp2->value)
				return (1);
			tmp2 = tmp2->next;
		}
		tmp = tmp->next;
	}
	return (0);
}jknjknjn



 #include <stdio.h>
int	main()
{
	char	a[] = "20";
	char	b[] = "30";
	char	j[] = "40";

	// a = "20";
	// b = "30";
	// j = "40";
	t_stack *head = ft_lstnew(a);
	t_stack *lst1 = ft_lstnew(b);
	t_stack *lst2 = ft_lstnew(j);
	head->next = lst1;
	lst1->next = lst2;
	t_stack *c = ft_lstmap(head, &del);
	while (c)
	{
		printf("%s\n", (char *)c->value);
		c = c->next;
	}
}



#include <stdio.h>
#include <stdlib.h>

typedef struct s_stack
{
    int             value;
    struct s_stack  *next;
}   t_stack;

t_stack    *ft_lstnew(int content)
{
    t_stack    *new_node;

    new_node = malloc(sizeof(t_stack));
    if (new_node == NULL)
        return (NULL);
    new_node->value = content;
    new_node->next = NULL;
    return (new_node);
}

int check_double(t_stack *stack_a)
{
    t_stack *tmp;
    t_stack *tmp2;

    tmp = stack_a;
    tmp2 = stack_a;

    while (tmp)
    {
        tmp2 = tmp->next;
        while(tmp2)
        {
            if (tmp->value == tmp2->value)
                return (1);
            tmp2 = tmp2->next;
        }
        tmp = tmp->next;
    }
    return (0);
}


 #include <stdio.h>
int    main()
{
    // char    a[] = "20";
    // char    b[] = "30";
    // char    j[] = "40";

    // a = "20";
    // b = "30";
    // j = "40";
    t_stack *c = ft_lstnew(10);
    t_stack *lst1 = ft_lstnew(20);
    t_stack *lst2 = ft_lstnew(0);
    c->next = lst1;
    lst1->next = lst2;
    
    printf("%d\n", check_double(c));

    while (c)
    {
        printf("%d\n", c->value);
        c = c->next;
    }
}









/* 
#include <stdio.h>
int    main()
{
    // char    a[] = "20";
    // char    b[] = "30";
    // char    j[] = "40";

    // a = "20";
    // b = "30";
    // j = "40";
    t_stack *c = ft_lstnew(10);
    t_stack *lst1 = ft_lstnew(20);
    t_stack *lst2 = ft_lstnew(0);
    t_stack *lst3 = ft_lstnew(230);
    c->next = lst1;
    lst1->next = lst2;
    lst2->next = lst3;
    
    printf("%d\n", check_double(c));

    while (c)
    {
        printf("[%d]\n", c->value);
        c = c->next;
    }
}
 */