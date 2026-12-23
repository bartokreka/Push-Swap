/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 21:39:19 by rbartok           #+#    #+#             */
/*   Updated: 2026/02/15 20:23:16 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <limits.h>
#include "push_swap.h"

int	is_invalid_inputs(char *argv, t_node *stack, long *number)
{
	if (!is_number_convertable(argv))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	*number = ft_push_swap_atoi(argv);
	if (*number > INT_MAX || *number < INT_MIN)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (is_duplicate(stack, (int) *number))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	return (0);
}

static int	build_stack(int argc, char*argv[], t_node **stack_a)
{
	int		i;
	char	**numbers;
	long	number;
	t_node	*node;

	i = 0;
	if (argc == 2)
		numbers = ft_split(argv[1], ' ');
	else
		numbers = argv + 1;
	while (numbers[i])
	{
		if (is_invalid_inputs(numbers[i], *stack_a, &number))
		{
			free_numbers(argc, numbers);
			free_stack(stack_a);
			return (1);
		}
		node = ft_create_node((int) number);
		ft_push_back(stack_a, node);
		i++;
	}
	if (argc == 2)
		free_split(numbers);
	return (1);
}

int	main(int argc, char *argv[])
{
	t_node	*stack_a;

	stack_a = NULL;
	if (argc == 1)
		return (0);
	if (!build_stack(argc, argv, &stack_a))
		return (0);
	index_stack(stack_a);
	sort_stack(&stack_a);
	free_stack(&stack_a);
	return (0);
}
