#include "../push_swap.h"

void	swap_stack(t_stack *stack)
{
	t_node	*temp;

	if (!stack || stack->size < 2)
		return ;
	temp = stack->top;
	stack->top = stack->top->next;
	temp->next = stack->top->next;
	stack->top->next = temp;
}

void	sa(t_stack *a)
{
	swap_stack(a);
}

void	sb(t_stack *b)
{
	swap_stack(b);
}

void	ss(t_stack *a, t_stack *b)
{
	swap_stack(a);
	swap_stack(b);
}
