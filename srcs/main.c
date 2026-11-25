#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ps	ps;
	double	disorder;

	ft_memset(&ps, 0, sizeof(t_ps));
	if (argc == 1)
		return (0);
	if (!parse_flags(&ps, argc, argv, &argc))
		return (1);
	if (!parse_args(&ps, argc, argv))
		return (1);
	if (is_sorted(ps.a))
	{
		stack_clear(&ps.a);
		return (0);
	}
	disorder = calc_disorder(ps.a);
	if (ft_strcmp(ps.strategy, "simple") == 0)
		sort_simple(&ps);
	else if (ft_strcmp(ps.strategy, "medium") == 0)
		sort_medium(&ps);
	else if (ft_strcmp(ps.strategy, "complex") == 0)
		sort_complex(&ps);
	else if (ft_strcmp(ps.strategy, "adaptive") == 0)
		sort_adaptive(&ps);
	if (ps.bench)
		print_bench(&ps, disorder, ps.strategy);
	stack_clear(&ps.a);
	stack_clear(&ps.b);
	return (0);
}
