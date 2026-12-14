/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:15:56 by anabil            #+#    #+#             */
/*   Updated: 2026/12/14 09:31:49 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

unsigned int	ft_lstsize(t_node *node)
{
		unsigned int    len;

		len = 0;
		if (node == NULL)
				return (len);
		while (node != NULL)
		{
				len++;
				node = node->next;
		}
		return (len);
}