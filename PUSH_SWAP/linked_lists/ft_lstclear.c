/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:16:05 by anabil            #+#    #+#             */
/*   Updated: 2026/12/14 09:35:31 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstclear(t_node **lst)
{
		t_node  *next;

		if (lst == NULL)
				return ;
		while (*lst)
		{
				next = (*lst)->next;
				ft_lstdelone(*lst);
				(*lst) = next;
		}
		*lst = NULL;
}