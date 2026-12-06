/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboel-ma <aboel-ma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:07:00 by aboel-ma          #+#    #+#             */
/*   Updated: 2026/12/05 18:48:12 by aboel-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// int	get_max_bits(int max_index)//hisab 3addad bit
// {
// 	int	bits;
//
// 	bits = 0;
// 	while ((max_index >> bits) != 0)
// 		bits++;
// 	return (bits);
// }
void	lst_add_front(t_stack **lst, t_stack *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
t_stack	*lst_before_last(t_stack *lst)
{
	t_stack	*tmp;

	if (!lst)
		return (NULL);

	tmp = lst;
	if (tmp->next == NULL)
		return (NULL);
	while (tmp->next)
	{
		if(!(tmp->next->next))
			return (tmp);
		tmp = tmp->next;
	}
	return (NULL);
}
t_stack	*lst_last(t_stack *lst)
{
	t_stack	*tmp;

	if (!lst)
		return (NULL);
	tmp = lst;
	while (tmp->next)
		tmp = tmp->next;
	return (tmp);
}
void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
}



void	ra(t_stack **head)//(n % 2 == 1) katrj3 awal node fstack o kadiha l lkhr
{
	t_stack	*tmp;
	t_stack *new_head;

	if (!head || !*head)
		return ;
	if (!(*head)->next)
		return ;
	tmp = lst_last(*head);
	if (!tmp)
		return ;
	new_head = *head;
	new_head = new_head->next;
	tmp->next = *head;
	(*head)->next = NULL;
	*head = new_head;
	ft_putstr_fd("ra\n", 1);
}
void	rra(t_stack **head)// 3aks ra katjib akhir index f stack l lwl
{
	t_stack	*last;
	t_stack *before_last;
	//t_stack *new_head;

	if (!head || !*head)
		return ;
	if (!(*head)->next)
		return ;
	last = lst_last(*head);
	before_last = lst_before_last(*head);
	if (!last || !before_last)
		return ;
	
	last->next = *head;
	before_last->next = NULL;
	*head = last;
	ft_putstr_fd("rra\n", 1);
}
void	pb(t_stack **a, t_stack **b)//(n % 2 == 0) awal index mn A kadih l awal blasa f B
{
	t_stack	*tmp;

	if (!a || !*a || !b)
		return ;
	tmp = (*a)->next;
	lst_add_front(b, *a);
	*a = tmp;
	ft_putstr_fd("pb\n", 1);
}
void	pa(t_stack **a, t_stack **b)// 3aks pb awal index mn B kadih l awal blasa f A
{
	t_stack	*tmp;
	
	if (!b || !*b || !a)
		return ;
	tmp = (*b)->next;
	lst_add_front(a, *b);
	*b = tmp;
	ft_putstr_fd("pa\n", 1);
}

t_stack	*ft_lstnew(int content)
{
	t_stack	*new_node;

	new_node = malloc(sizeof(t_stack));
	if (new_node == NULL)
		return (NULL);
	new_node->value = content;
	new_node->index = 0;
	new_node->next = NULL;
	return (new_node);
}
int	ft_lstsize(t_stack *lst)
{
	int	node;

	node = 0;
	while (lst != NULL)
	{
		node++;
		lst = lst->next;
	}
	return (node);
}





int	bits_count(int size)// check size wax positif
{
	int	count;
	int	max_index;

	count = 0;
	max_index = size - 1;
	while (max_index > 0)
	{
		max_index = max_index / 2;
		count++;
	}
	return (count);
}

void	index_stack(t_stack *stack_a)
{
	int		count;
	t_stack	*tmp1;
	t_stack	*tmp2;

	tmp1 = stack_a;
	while (tmp1 != NULL)
	{
		count = 0;
		tmp2 = stack_a;
		while (tmp2 != NULL)
		{
			if (tmp2->value < tmp1->value)
				count = count + 1;
			tmp2 = tmp2->next;
		}
		tmp1->index = count;
		tmp1 = tmp1->next;
	}
}

void	radix_sort(t_stack **stack_a, t_stack **stack_b/*, int size*/)
{
	int	bit;
	int	size;
	int	index;
	int	divisor;
	int	len_bits;// chal mn bit kayn

	bit = 0;
	divisor = 1;
	size = ft_lstsize(*stack_a);
	if (size <= 1)
		return ;
	len_bits = bits_count(size);
	printf("[count bits = %d]\n", len_bits);
	index_stack(*stack_a);
	while (bit < len_bits)
	{
		index = 0;
		while (index < size)
		{
			if (((*stack_a)->index / divisor) % 2 == 0)
				pb(stack_a, stack_b);
			else
				ra(stack_a);
			index++;
		}
		while (*stack_b != NULL)
			pa(stack_a, stack_b);
		divisor = divisor * 2;
		bit++;
	}
}

//void	radix_sort(t_stack **stack_a, t_stack **stack_b, int size);

int	main()
{
	int	a = 20;
	int	b = 30;
	int	j = 10;
	t_stack	*stack_b = NULL;
	t_stack *head = ft_lstnew(a);
	t_stack *lst1 = ft_lstnew(b);
	t_stack *lst2 = ft_lstnew(j);
	t_stack *lst3 = ft_lstnew(00);
	t_stack *lst4 = ft_lstnew(90);
	t_stack *lst5 = ft_lstnew(60);
	t_stack *lst6 = ft_lstnew(80);
	t_stack *lst7 = ft_lstnew(50);
	head->next = lst1;
	lst1->next = lst2;
	lst2->next = lst3;
	lst3->next = lst4;
	lst4->next = lst5;
	lst5->next = lst6;
	lst6->next = lst7;
	t_stack *c = head;
	radix_sort(&c, &stack_b);
	while (c)
	{
		printf("%d -> ", c->value);
		printf("%d\n", c->index);
		c = c->next;
	}
}