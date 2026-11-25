#include "push_swap.h"

double	calc_disorder(t_node *stack)
{
	t_node	*i_node;
	t_node	*j_node;
	long	miss;
	long	total;

	miss = 0;
	total = 0;
	i_node = stack;
	while (i_node && i_node->next)
	{
		j_node = i_node->next;
		while (j_node)
		{
			total++;
			if (i_node->value > j_node->value)
				miss++;
			j_node = j_node->next;
		}
		i_node = i_node->next;
	}
	if (total == 0)
		return (0.0);
	return ((double)miss / (double)total);
}
