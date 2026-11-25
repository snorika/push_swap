#include "push_swap.h"

void	error_exit(t_ps *ps, char *msg)
{
	ft_putstr_fd(msg, 2);
	ft_putstr_fd("\n", 2);
	stack_clear(&ps->a);
	stack_clear(&ps->b);
	exit(1);
}
