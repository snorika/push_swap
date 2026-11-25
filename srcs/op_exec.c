#include "push_swap.h"

static char	*get_op_name(t_op op)
{
	static char	*names[] = {
		"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"
	};

	return (names[op]);
}

void	exec_op(t_ps *ps, t_op op)
{
	if (op == OP_SA)
		op_sa(&ps->a);
	else if (op == OP_SB)
		op_sb(&ps->b);
	else if (op == OP_SS)
		op_ss(&ps->a, &ps->b);
	else if (op == OP_PA)
		op_pa(&ps->a, &ps->b);
	else if (op == OP_PB)
		op_pb(&ps->a, &ps->b);
	else if (op == OP_RA)
		op_ra(&ps->a);
	else if (op == OP_RB)
		op_rb(&ps->b);
	else if (op == OP_RR)
		op_rr(&ps->a, &ps->b);
	else if (op == OP_RRA)
		op_rra(&ps->a);
	else if (op == OP_RRB)
		op_rrb(&ps->b);
	else if (op == OP_RRR)
		op_rrr(&ps->a, &ps->b);
	ft_putstr_fd(get_op_name(op), 1);
	ft_putstr_fd("\n", 1);
	ps->counts[op]++;
}
