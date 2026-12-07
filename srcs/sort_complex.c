/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: Invalid date        by                   #+#    #+#             */
/*   Updated: 2026/12/11 21:04:57 by makimov          ###   ########.fr       */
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

void	print_stack(t_stack stack, int ranks)
{
	int	i;

	i = 0;
	while (i < stack.size)
	{
		if (ranks)
			ft_putnbr_fd(stack.node[i].rank, 1);
		else
			ft_putnbr_fd(stack.node[i].value, 1);
		ft_putchar_fd(' ', 1);
		i++;
	}
	ft_putchar_fd('\n', 1);
}

void	assign_ranks(t_rnode *a)
{
	t_rnode *current;
	t_rnode *other;

	current = a;
	while (current)
	{
		current->rank = 0;
		other = a;
		while (other)
		{
			if (other->value < current->value)
				current->rank++;
			other = other->next;
		}
		current = current->next;
	}
}

int get_max_bits(int size)
{
	int	max_bits;
	int	comparable_token;

	max_bits = 0;
	comparable_token = 1;
	while (comparable_token < size)
	{
		max_bits++;
		comparable_token *= 2;
	}

	return (max_bits);
}

#include <stdio.h>

void	radix_sort(t_ps *rps_obj, int size)
{
	int i;
	int bit_cmp_ix;
	int max_bits;

	max_bits = get_max_bits(size);
	bit_cmp_ix = 0;
	while (bit_cmp_ix < max_bits)
	{
		i = 0;
		while (i < size)
		{
			if (((rps_obj->a.node->rank >> bit_cmp_ix) & 1) == 0)
				op_pb(rps_obj);
			else
				op_ra(rps_obj);
			i++;
		}
		while (rps_obj->b.size)
			op_pa(rps_obj);
		bit_cmp_ix++;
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
	int	values[] = {1, 5, 2, 4, 3};
	int i;

	b_stack.node = malloc(sizeof(t_rnode) * 5);
	if (!b_stack.node)
		return (1);
	b_stack.size = 0;

	a_stack.node = malloc(sizeof(t_rnode) * 5);
	if (!a_stack.node)
		return (1);
	i = 0;
	while (i < 5)
	{
		a_stack.node[i].value = values[i];
		a_stack.node[i].rank = 0;
		if (i < 4)
			a_stack.node[i].next = &a_stack.node[i + 1];
		else
			a_stack.node[i].next = NULL;
		i++;
	}
	a_stack.size = 5;

	ps_obj.a = a_stack;
	ps_obj.b = b_stack;

	print_stack(ps_obj.a, 0);
	print_stack(ps_obj.b, 0);
	assign_ranks(ps_obj.a.node);
	print_stack(ps_obj.a, 1);
	radix_sort(&ps_obj, ps_obj.a.size);
	ft_putendl_fd("=", 1);
	print_stack(ps_obj.a, 1);
	print_stack(ps_obj.a, 0);
	print_stack(ps_obj.b, 0);
	return (0);
}


// int  i, bit;
// int  size = stack_size(a);

// bit = 0;
// while (bit < max_bits)
// {
//     i = 0;
//     while (i < size)
//     {
//         if (((key(a->top) >> bit) & 1) == 0)
//             pb(&a, &b);
//         else
//             ra(&a);
//         i++;
//     }
//     while (b)
//         pa(&a, &b);
//     bit++;
// }