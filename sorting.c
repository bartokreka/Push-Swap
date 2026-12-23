/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 23:08:22 by rbartok           #+#    #+#             */
/*   Updated: 2026/02/15 18:20:08 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	sort_stack(t_node **stack)
{
	int	size;

	size = ft_stack_size(*stack);
	if (size == 2)
		sort_two_numbers(stack);
	else if (size == 3)
		sort_three_numbers(stack);
	else if (size <= 5)
		sort_small_batch(stack);
	else
		sort_big_batch(stack);
}

void	sort_small_batch(t_node **stack)
{
	t_node	*stack_b;
	int		size;
	int		numbers_to_push;

	stack_b = NULL;
	size = ft_stack_size(*stack);
	numbers_to_push = size - 3;
	stack_b = NULL;
	divide_stacks(stack, &stack_b, numbers_to_push);
	sort_three_numbers(stack);
	while (stack_b)
		push(&stack_b, stack, 'a');
}

void	divide_stacks(t_node **stack_a, t_node **stack_b, int numbers_to_push)
{
	int		i;
	int		position;
	int		size;

	i = 0;
	while (numbers_to_push > 0)
	{
		size = ft_stack_size(*stack_a);
		position = get_position(*stack_a, i);
		if (position < size / 2)
		{
			while ((*stack_a)->index != i)
				rotate(stack_a, 'a');
		}
		else
		{
			while ((*stack_a)->index != i)
				reverse_rotate(stack_a, 'a');
		}
		push(stack_a, stack_b, 'b');
		i++;
		numbers_to_push--;
	}
}

int	get_position(t_node *stack, int index)
{
	int	position;

	position = 0;
	while (stack)
	{
		if (stack->index == index)
			return (position);
		stack = stack->next;
		position++;
	}
	return (-1);
}

void	sort_big_batch(t_node **stack)
{
	int		max_bits;
	int		size;
	int		i;
	int		j;
	t_node	*stack_b;

	max_bits = get_max_bits(stack);
	size = ft_stack_size(*stack);
	stack_b = NULL;
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if (((*stack)->index >> i) & 1)
				rotate(stack, 'a');
			else
				push(stack, &stack_b, 'b');
			j++;
		}
		while (stack_b)
			push(&stack_b, stack, 'a');
		i++;
	}
}
