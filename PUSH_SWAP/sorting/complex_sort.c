/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:36:21 by anabil            #+#    #+#             */
/*   Updated: 2026/12/26 14:40:24 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	assign_ranks(t_stack *a)
{
	int		rank;
	t_node	*current;
	t_node	*next;

	current = a->top;
	while (current)
	{
		rank = 0;
		next = a->top;
		while (next)
		{
			if (current->value > next->value)
				rank++;
			next = next->next;
		}
		current->index = rank;
		current = current->next;
	}
}

int	number_of_passes(t_stack *a)
{
	int		max_index;
	int		n_bits;

	max_index = a->size - 1;
	n_bits = 0;
	while (max_index > 0)
	{
		max_index >>= 1;
		n_bits++;
	}
	return (n_bits);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int		n_bits;
	int		size;
	int		i;

	n_bits = number_of_passes(a);
	i = 0;
	while (n_bits > 0)
	{
		size = a->size;
		while (size > 0)
		{
			if (((a->top->index >> i) & 1) == 0)
				pb(a, b);
			else
				ra(a);
			size--;
		}
		while (b->size > 0)
			pa(a, b);
		i++;
		n_bits--;
	}
}
