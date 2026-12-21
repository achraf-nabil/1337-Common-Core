#include "../push_swap.h"

void	push_stack(t_stack *src, t_stack *dest)
{
	t_node	*temp;

	if (!src || src->size == 0)
		return ;
	temp = src->top;
	src->top = src->top->next;
	src->size--;
	temp->next = dest->top;
	dest->top = temp;
	dest->size++;
}

void	pa(t_stack *a, t_stack *b)
{
	push_stack(b, a);
}

void	pb(t_stack *a, t_stack *b)
{
	push_stack(a, b);
}
