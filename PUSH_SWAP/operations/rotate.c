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
}

void	rb(t_stack *b)
{
	rotate_stack(b);
}

void	rr(t_stack *a, t_stack *b)
{
	rotate_stack(a);
	rotate_stack(b);
}
