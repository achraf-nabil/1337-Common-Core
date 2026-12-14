/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:56:25 by anabil            #+#    #+#             */
/*   Updated: 2026/12/14 08:56:28 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*ft_lstnew(int value)
{
	t_node	*ret;

	ret = malloc(sizeof(t_node));
	if (!ret)
		return (NULL);
	ret->value = value;
	ret->prev = NULL;
	ret->next = NULL;
	return (ret);
}