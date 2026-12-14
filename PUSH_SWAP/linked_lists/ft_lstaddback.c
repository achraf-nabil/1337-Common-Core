/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstaddback.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:55:53 by anabil            #+#    #+#             */
/*   Updated: 2026/12/14 09:32:37 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstadd_back(t_node **lst, t_node *new)
{
	t_node	*last_node;

	if (lst == NULL || new == NULL)
		return ;
	last_node = ft_lstlast(*lst);
	if (*lst == NULL)
	{
		new->prev = NULL;
		new->next = NULL;
		*lst = new;
		return ;
	}
	last_node->next = new;
	new->prev = last_node;
	new->next = NULL;
}
