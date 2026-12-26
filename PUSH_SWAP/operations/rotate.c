/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:35:41 by anabil            #+#    #+#             */
/*   Updated: 2026/12/26 14:41:24 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_stack(t_stack *stack)
{
	t_node	*temp;
	t_node	*last_node;

	if (!stack || stack->size < 2)
		return ;
	temp = stack->top;
	stack->top = stack->top->next;
	last_node = stack->top;
	while (last_node->next)
		last_node = last_node->next;
	last_node->next = temp;
	temp->next = NULL;
}

void	ra(t_stack *a)
{
	rotate_stack(a);
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	rotate_stack(b);
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	rotate_stack(a);
	rotate_stack(b);
	write(1, "rr\n", 3);
}
