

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

void	ft_lstadd_front(t_node **lst, t_node *new)
{
	if (new == NULL || lst == NULL)
		return ;
	new->prev = NULL;
	new->next = *lst;
	if (*lst)
		(*lst)->prev = new;
	*lst = new;
}

void	ft_lstadd_back(t_node **lst, t_node *new)
{
	t_node	*last_node;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
	{
		(*lst)->prev = ft_lstlast(*lst);
		*lst = new;
		return ;
	}
	last_node->next = new;
}
