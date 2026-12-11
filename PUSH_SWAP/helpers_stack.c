

#include "push_swap.h"
void stack_init(t_stack *stack, t_node *node)
{
	if (!stack)
		return ;
	stack->size = 0;
	stack->head = node;
	stack->tail = node;
	if (node)
		stack->size += 1;
}