#include "push_swap.h"

void	sort_simple(t_ps *ps)
{
	int	size;
	int	min_pos;
	int	rotations;
	int	i;

	while (stack_size(ps->a) > 3)
	{
		size = stack_size(ps->a);
		min_pos = find_min_pos(ps->a);
		rotations = min_pos;
		if (min_pos > size / 2)
			rotations = size - min_pos;
		if (min_pos <= size / 2)
		{
			while (min_pos > 0)
			{
				exec_op(ps, OP_RA);
				min_pos--;
			}
		}
		else
		{
			i = size - min_pos;
			while (i > 0)
			{
				exec_op(ps, OP_RRA);
				i--;
			}
		}
		exec_op(ps, OP_PB);
	}
	sort_small(ps);
	while (ps->b)
		exec_op(ps, OP_PA);
}
