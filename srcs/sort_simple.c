// /* ************************************************************************** */
// /*                                                                            */
// /*                                                        :::      ::::::::   */
// /*   sort_simple.c                                      :+:      :+:    :+:   */
// /*                                                    +:+ +:+         +:+     */
// /*   By: makimov <makimov@student.42tokyo.jp>       +#+  +:+       +#+        */
// /*                                                +#+#+#+#+#+   +#+           */
// /*   Created: 2026/11/29 08:21:36 by makimov           #+#    #+#             */
// /*   Updated: 2026/11/29 19:33:50 by makimov          ###   ########.fr       */
// /*                                                                            */
// /* ************************************************************************** */

// #include "push_swap.h"

// void	print_stack(t_stack stack)
// {
// 	int	i;

// 	i = 0;
// 	while (i < stack.size)
// 	{
// 		ft_putnbr_fd(stack.val[i], 1);
// 		ft_putchar_fd(' ', 1);
// 		i++;
// 	}
// 	ft_putchar_fd('\n', 1);
// }

// int	find_min_idx(t_stack stack)
// {
// 	int	i;
// 	int min_i;

// 	min_i = 0;
// 	i = 1;
// 	while (i < stack.size)
// 	{
// 		if (stack.val[i] < stack.val[min_i])
// 			min_i = i;
// 		i++;
// 	}

// 	return (min_i);
// }

// void take_next_min(t_ps * ps_obj)
// {
// 	int k;

// 	k = find_min_idx(ps_obj->a);
// 	if (k < ps_obj->a.size / 2)
// 	{
// 		while (k > 0)
// 		{
// 			op_ra(ps_obj);
// 			k--;
// 		}
// 	}
// 	else
// 	{
// 		while (k < ps_obj->a.size)
// 		{
// 			op_rra(ps_obj);
// 			k++;
// 		}
// 	}
// 	op_pb(ps_obj);
// 	print_stack(ps_obj->a);
// 	print_stack(ps_obj->b);
// }

// void	sort(t_ps *ps_obj)
// {
// 	int	i;
// 	int original_size;

// 	i = 0;
// 	original_size = ps_obj->a.size;
// 	while (i < original_size) 
// 	{
// 		take_next_min(ps_obj);
// 		i++;
// 	}
// 	i = 0;
// 	while (i < original_size) 
// 	{
// 		op_pa(ps_obj);
// 		i++;
// 	}
// }

// // int	main(void)
// // {
// // 	t_stack		a_stack;
// // 	t_stack		b_stack;
// // 	t_ps		ps_obj;
// // 	int	values[] = {1, 5, 4, 3, 2};

// // 	b_stack.size = 0;
// // 	b_stack.val = malloc(sizeof(int) * 5);
// // 	if (!b_stack.val)
// // 		return (1);
// // 	a_stack.val = values;
// // 	a_stack.size = 5;

// // 	ps_obj.a = a_stack;
// // 	ps_obj.b = b_stack;

// // 	print_stack(a_stack);
// // 	print_stack(b_stack);
// // 	sort(&ps_obj);
// // 	ft_putendl_fd("=", 1);
// // 	print_stack(ps_obj.a);
// // 	print_stack(ps_obj.b);
// // 	return (0);
// // }
