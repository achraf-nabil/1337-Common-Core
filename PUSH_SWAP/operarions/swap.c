/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:16:38 by anabil            #+#    #+#             */
/*   Updated: 2026/12/14 10:39:28 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_node **lst)
{
	t_node	*temp;

	if (!lst)
		return  ;
	if (!*lst || !((*lst)->next))
		return ;
	temp = *lst;
	*lst = (*lst)->next;
	(*lst)->prev = NULL;
	(*lst)->next = temp;
	(*lst)->next->prev = *lst;
	temp = (*lst)->next;
	if ((*lst)->next->next)
	{
		(*lst)->next->next->prev = temp;
		temp->next = (*lst)->next->next;
		return ;
	}
	temp->next = NULL;
}
