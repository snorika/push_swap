#include "push_swap.h"

static int	is_valid_number(char *str, long *out)
{
	long	num;
	int		sign;

	if (!str || !*str)
		return (0);
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*(str + 1) == '\0')
			return (0);
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (!ft_isdigit(*str))
		return (0);
	num = 0;
	while (*str)
	{
		if (!ft_isdigit(*str))
			return (0);
		num = num * 10 + (*str - '0');
		if ((sign == 1 && num > INT_MAX) || (sign == -1 && -num < INT_MIN))
			return (0);
		str++;
	}
	*out = sign * num;
	return (1);
}

int	parse_args(t_ps *ps, int argc, char **argv)
{
	long	num;
	t_node	*node;
	int		i;

	i = 1;
	while (i < argc)
	{
		if (!is_valid_number(argv[i], &num))
			return (error_exit(ps, "Error"), 0);
		node = stack_new((int)num);
		if (!node)
			return (error_exit(ps, "Error"), 0);
		stack_push_back(&ps->a, (int)num);
		i++;
	}
	return (1);
}
