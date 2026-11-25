#include "push_swap.h"

int	parse_flags(t_ps *ps, int argc, char **argv, int *arg_start)
{
	int		i;

	ps->strategy = "adaptive";
	ps->bench = 0;
	i = 1;
	while (i < argc && argv[i][0] == '-')
	{
		if (ft_strncmp(argv[i], "--simple", ft_strlen("--simple") + 1) == 0)
			ps->strategy = "simple";
		else if (ft_strncmp(argv[i], "--medium", ft_strlen("--medium") + 1) == 0)
			ps->strategy = "medium";
		else if (ft_strncmp(argv[i], "--complex", ft_strlen("--complex") + 1) == 0)
			ps->strategy = "complex";
		else if (ft_strncmp(argv[i], "--adaptive", ft_strlen("--adaptive") + 1) == 0)
			ps->strategy = "adaptive";
		else if (ft_strncmp(argv[i], "--bench", ft_strlen("--bench") + 1) == 0)
			ps->bench = 1;
		else
			return (0);
		i++;
	}
	*arg_start = i;
	return (1);
}
