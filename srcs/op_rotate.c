#include "push_swap.h"

void	op_ra(t_node **a)
{
	t_node	*tmp;
	t_node	*current;

	if (!*a || !(*a)->next)
		return ;
	tmp = *a;
	*a = (*a)->next;
	tmp->next = NULL;
	current = *a;
	while (current->next)
		current = current->next;
	current->next = tmp;
}

void	op_rb(t_node **b)
{
	t_node	*tmp;
	t_node	*current;

	if (!*b || !(*b)->next)
		return ;
	tmp = *b;
	*b = (*b)->next;
	tmp->next = NULL;
	current = *b;
	while (current->next)
		current = current->next;
	current->next = tmp;
}

void	op_rr(t_node **a, t_node **b)
{
	op_ra(a);
	op_rb(b);
}
