#include "push_swap.h"

void	op_rra(t_node **a)
{
	t_node	*current;
	t_node	*prev;

	if (!*a || !(*a)->next)
		return ;
	current = *a;
	prev = NULL;
	while (current->next)
	{
		prev = current;
		current = current->next;
	}
	prev->next = NULL;
	current->next = *a;
	*a = current;
}

void	op_rrb(t_node **b)
{
	t_node	*current;
	t_node	*prev;

	if (!*b || !(*b)->next)
		return ;
	current = *b;
	prev = NULL;
	while (current->next)
	{
		prev = current;
		current = current->next;
	}
	prev->next = NULL;
	current->next = *b;
	*b = current;
}

void	op_rrr(t_node **a, t_node **b)
{
	op_rra(a);
	op_rrb(b);
}
