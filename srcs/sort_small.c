#include "push_swap.h"

static void	sort_two(t_ps *ps)
{
	if (ps->a->value > ps->a->next->value)
		exec_op(ps, OP_SA);
}

static void	sort_three(t_ps *ps)
{
	int	a;
	int	b;
	int	c;

	a = ps->a->value;
	b = ps->a->next->value;
	c = ps->a->next->next->value;
	if (a < b && b < c)
		return ;
	if (a < b && b > c && a < c)
	{
		exec_op(ps, OP_SA);
		exec_op(ps, OP_RA);
	}
	else if (a > b && b < c && a < c)
		exec_op(ps, OP_SA);
	else if (a > b && b < c && a > c)
		exec_op(ps, OP_RRA);
	else if (a < b && b > c && a > c)
		exec_op(ps, OP_RA);
	else if (a > b && b > c)
	{
		exec_op(ps, OP_SA);
		exec_op(ps, OP_RRA);
	}
}

void	sort_small(t_ps *ps)
{
	int	size;

	size = stack_size(ps->a);
	if (size == 2)
		sort_two(ps);
	else if (size == 3)
		sort_three(ps);
}
