#include "push_swap.h"

int	find_min(t_node *stack)
{
	int	min;

	if (!stack)
		return (INT_MAX);
	min = stack->value;
	while (stack)
	{
		if (stack->value < min)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}

int	find_min_pos(t_node *stack)
{
	int		pos;
	int		min_pos;
	int		min_val;

	if (!stack)
		return (-1);
	pos = 0;
	min_pos = 0;
	min_val = stack->value;
	while (stack)
	{
		if (stack->value < min_val)
		{
			min_val = stack->value;
			min_pos = pos;
		}
		stack = stack->next;
		pos++;
	}
	return (min_pos);
}

int	find_max_pos(t_node *stack)
{
	int		pos;
	int		max_pos;
	int		max_val;

	if (!stack)
		return (-1);
	pos = 0;
	max_pos = 0;
	max_val = stack->value;
	while (stack)
	{
		if (stack->value > max_val)
		{
			max_val = stack->value;
			max_pos = pos;
		}
		stack = stack->next;
		pos++;
	}
	return (max_pos);
}

int	stack_find_pos(t_node *stack, int value)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->value == value)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (-1);
}
