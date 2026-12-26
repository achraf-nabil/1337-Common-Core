/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:36:35 by anabil            #+#    #+#             */
/*   Updated: 2026/12/26 14:40:28 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	get_min_index(t_stack *a)
{
	t_node	*current;
	int		i;
	int		min;
	int		min_index;

	min = a->top->value;
	current = a->top->next;
	i = 1;
	min_index = 0;
	while (current)
	{
		if (min > current->value)
		{
			min = current->value;
			min_index = i;
		}
		i++;
		current = current->next;
	}
	return (min_index);
}

void	move_min_to_top(t_stack *a)
{
	int		min_index;
	int		steps;

	min_index = get_min_index(a);
	if (min_index <= a->size / 2)
	{
		steps = min_index;
		while (steps > 0)
		{
			ra(a);
			steps--;
		}
	}
	else
	{
		steps = a->size - min_index;
		while (steps > 0)
		{
			rra(a);
			steps--;
		}
	}
}

void	selection_sort(t_stack *a, t_stack *b)
{
	if (!a || !b)
		return ;
	while (a->size > 0)
	{
		move_min_to_top(a);
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
