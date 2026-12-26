/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:35:02 by anabil            #+#    #+#             */
/*   Updated: 2026/12/26 14:41:01 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse_rotate_stack(t_stack *stack)
{
	t_node	*last_node;
	t_node	*prev_node;

	if (!stack || stack->size < 2)
		return ;
	last_node = stack->top;
	prev_node = NULL;
	while (last_node->next)
	{
		prev_node = last_node;
		last_node = last_node->next;
	}
	prev_node->next = NULL;
	last_node->next = stack->top;
	stack->top = last_node;
}

void	rra(t_stack *a)
{
	reverse_rotate_stack(a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	reverse_rotate_stack(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	reverse_rotate_stack(a);
	reverse_rotate_stack(b);
	write(1, "rrr\n", 4);
}
