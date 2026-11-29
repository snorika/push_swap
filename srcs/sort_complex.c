/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: Invalid date        by                   #+#    #+#             */
/*   Updated: 2026/12/11 20:55:56 by makimov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

void	print_stack(t_stack stack)
{
	int	i;

	i = 0;
	while (i < stack.size)
	{
		ft_putnbr_fd(stack.val[i], 1);
		ft_putchar_fd(' ', 1);
		i++;
	}
	ft_putchar_fd('\n', 1);
}

int	pow3r(int a, int b)
{
	int	result;
	int	i;

	i = 0;
	if (b == 0)
	{
		return (1);
	}
	result = a;
	while (i < b - 1)
	{
		result *= a;
		i++;
	}

	return (result);
}

int	tpw(int value, int power)
{
	return ((value % pow3r(10, power) / pow3r(10, power - 1)));
}

int	find_min_idx(t_stack stack, int power)
{
	int	i;
	int	min_i;

	min_i = 0;
	i = 1;
	while (i < stack.size)
	{
		if (tpw(stack.val[i], power) < tpw(stack.val[min_i], power))
			min_i = i;
		i++;
	}

	return (min_i);
}

void	take_next_min(t_ps *ps_obj, int power)
{
	int	k;

	k = find_min_idx(ps_obj->a, power);
	if (k < ps_obj->a.size / 2)
	{
		while (k > 0)
		{
			op_ra(ps_obj);
			k--;
		}
	}
	else
	{
		while (k < ps_obj->a.size)
		{
			op_rra(ps_obj);
			k++;
		}
	}
	op_pb(ps_obj);
	print_stack(ps_obj->a);
	print_stack(ps_obj->b);
}

void	sort(t_ps *ps_obj)
{
	int	i;
	int	power;
	int	original_size;

	i = 0;
	power = 1;
	original_size = ps_obj->a.size;
	while (!reached_0_point)
	{
		while (i < original_size)
		{
			take_next_min(ps_obj, power);
			i++;
		}
	}
}

// int	main(void)
// {
// 	int	testnum = 8354;
// 	int	i = 1;

// 	while (i <= 4)
// 	{
// 		ft_putnbr_fd(tpw(testnum, i), 1);
// 		i++;
// 	}
// }

int	main(void)
{
	t_stack		a_stack;
	t_stack		b_stack;
	t_ps		ps_obj;
	int	values[] = {1, 5, 4, 3, 2};

	b_stack.size = 0;
	b_stack.val = malloc(sizeof(int) * 5);
	if (!b_stack.val)
		return (1);
	a_stack.val = values;
	a_stack.size = 5;

	ps_obj.a = a_stack;
	ps_obj.b = b_stack;

	print_stack(ps_obj.a);
	print_stack(ps_obj.b);
	sort(&ps_obj);
	ft_putendl_fd("=", 1);
	print_stack(ps_obj.a);
	print_stack(ps_obj.b);
	return (0);
}
#include "push_swap.h"

void	print_stack(t_stack stack)
{
	int	i;

	i = 0;
	while (i < stack.size)
	{
		ft_putnbr_fd(stack.val[i], 1);
		ft_putchar_fd(' ', 1);
		i++;
	}
	ft_putchar_fd('\n', 1);
}

int	pow3r(int a, int b)
{
	int	result;
	int	i;

	i = 0;
	if (b == 0)
	{
		return (1);
	}
	result = a;
	while (i < b - 1)
	{
		result *= a;
		i++;
	}

	return (result);
}

int	tpw(int value, int power)
{
	return ((value % pow3r(10, power) / pow3r(10, power - 1)));
}

int	find_min_idx(t_stack stack, int power)
{
	int	i;
	int	min_i;

	min_i = 0;
	i = 1;
	while (i < stack.size)
	{
		if (tpw(stack.val[i], power) < tpw(stack.val[min_i], power))
			min_i = i;
		i++;
	}

	return (min_i);
}

void	take_next_min(t_ps *ps_obj, int power)
{
	int	k;

	k = find_min_idx(ps_obj->a, power);
	if (k < ps_obj->a.size / 2)
	{
		while (k > 0)
		{
			op_ra(ps_obj);
			k--;
		}
	}
	else
	{
		while (k < ps_obj->a.size)
		{
			op_rra(ps_obj);
			k++;
		}
	}
	op_pb(ps_obj);
	print_stack(ps_obj->a);
	print_stack(ps_obj->b);
}

void	sort(t_ps *ps_obj)
{
	int	i;
	int	power;
	int	original_size;

	i = 0;
	power = 1;
	original_size = ps_obj->a.size;
	while (!reached_0_point)
	{
		while (i < original_size)
		{
			take_next_min(ps_obj, power);
			i++;
		}
	}
}

// int	main(void)
// {
// 	int	testnum = 8354;
// 	int	i = 1;

// 	while (i <= 4)
// 	{
// 		ft_putnbr_fd(tpw(testnum, i), 1);
// 		i++;
// 	}
// }

int	main(void)
{
	t_stack		a_stack;
	t_stack		b_stack;
	t_ps		ps_obj;
	int	values[] = {1, 5, 4, 3, 2};

	b_stack.size = 0;
	b_stack.val = malloc(sizeof(int) * 5);
	if (!b_stack.val)
		return (1);
	a_stack.val = values;
	a_stack.size = 5;

	ps_obj.a = a_stack;
	ps_obj.b = b_stack;

	print_stack(ps_obj.a);
	print_stack(ps_obj.b);
	sort(&ps_obj);
	ft_putendl_fd("=", 1);
	print_stack(ps_obj.a);
	print_stack(ps_obj.b);
	return (0);
}
