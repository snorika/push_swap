#include "push_swap.h"

static void	print_disorder(double disorder)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd((int)(disorder * 10000), 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_strategy(t_ps *ps)
{
	ft_putstr_fd("[bench] strategy:  ", 2);
	if (ft_strcmp(ps->strategy, "simple") == 0)
		ft_putstr_fd("Simple / O(n²)", 2);
	else if (ft_strcmp(ps->strategy, "medium") == 0)
		ft_putstr_fd("Medium / O(n√n)", 2);
	else if (ft_strcmp(ps->strategy, "complex") == 0)
		ft_putstr_fd("Complex / O(n log n)", 2);
	else if (ft_strcmp(ps->strategy, "adaptive") == 0)
		ft_putstr_fd("Adaptive / O(n√n)", 2);
	ft_putstr_fd("\n", 2);
}

static void	print_ops(t_ps *ps)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < OP_COUNT)
	{
		total += ps->counts[i];
		i++;
	}
	ft_putstr_fd("[bench] total_ops:  ", 2);
	ft_putnbr_fd(total, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] sa:  ", 2);
	ft_putnbr_fd(ps->counts[OP_SA], 2);
	ft_putstr_fd("  sb:  ", 2);
	ft_putnbr_fd(ps->counts[OP_SB], 2);
	ft_putstr_fd("  ss:  ", 2);
	ft_putnbr_fd(ps->counts[OP_SS], 2);
	ft_putstr_fd("  pa:  ", 2);
	ft_putnbr_fd(ps->counts[OP_PA], 2);
	ft_putstr_fd("  pb:  ", 2);
	ft_putnbr_fd(ps->counts[OP_PB], 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] ra:  ", 2);
	ft_putnbr_fd(ps->counts[OP_RA], 2);
	ft_putstr_fd("  rb:  ", 2);
	ft_putnbr_fd(ps->counts[OP_RB], 2);
	ft_putstr_fd("  rr:  ", 2);
	ft_putnbr_fd(ps->counts[OP_RR], 2);
	ft_putstr_fd("  rra:  ", 2);
	ft_putnbr_fd(ps->counts[OP_RRA], 2);
	ft_putstr_fd("  rrb:  ", 2);
	ft_putnbr_fd(ps->counts[OP_RRB], 2);
	ft_putstr_fd("  rrr:  ", 2);
	ft_putnbr_fd(ps->counts[OP_RRR], 2);
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_ps *ps, double disorder, char *strategy_name)
{
	print_disorder(disorder);
	print_strategy(ps);
	print_ops(ps);
}
