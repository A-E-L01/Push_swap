/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoulbaze <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 14:38:56 by aoulbaze          #+#    #+#             */
/*   Updated: 2026/10/27 05:03:32 by aoulbaze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*tmp;
	t_list	*tmp2;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new = NULL;
	tmp = lst;
	while (tmp)
	{
		content = f(tmp->content);
		tmp2 = ft_lstnew(content);
		if (!tmp2)
		{
			ft_lstclear(&new, del);
			del(content);
			return (NULL);
		}
		ft_lstadd_back(&new, tmp2);
		tmp = tmp->next;
	}
	return (new);
}
