/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manual_sorting.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 19:52:31 by rbartok           #+#    #+#             */
/*   Updated: 2026/02/12 15:12:27 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two_numbers(t_node **stack)
{
	if (!stack || !*stack || !(*stack)->next)
		return ;
	if ((*stack)->value > (*stack)->next->value)
		swap(stack, 'a');
}

void	sort_three_numbers(t_node **stack)
{
	int	first;
	int	second;
	int	third;

	if (!stack || !*stack || !(*stack)->next || !(*stack)->next->next)
		return ;
	first = (*stack)->index;
	second = (*stack)->next->index;
	third = (*stack)->next->next->index;
	if (first > second && second < third && first < third)
		swap(stack, 'a');
	else if (first > second && second > third)
	{
		swap(stack, 'a');
		reverse_rotate(stack, 'a');
	}
	else if (first > second && second < third && first > third)
		rotate(stack, 'a');
	else if (first < second && second > third && first < third)
	{
		swap(stack, 'a');
		rotate(stack, 'a');
	}
	else if (first < second && second > third && first > third)
		reverse_rotate(stack, 'a');
}
