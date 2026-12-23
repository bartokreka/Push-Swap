/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operation_helpers.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:18:36 by rbartok           #+#    #+#             */
/*   Updated: 2026/02/13 19:56:25 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	node_add_back(t_node **lst, t_node *new)
{
	t_node	*last_node;

	if (!new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last_node = *lst;
	while (last_node->next)
	{
		last_node = last_node->next;
	}
	last_node->next = new;
}

void	node_add_front(t_node **lst, t_node *new)
{
	if (!new)
		return ;
	new->next = *lst;
	*lst = new;
}

void	reverse_rotate(t_node **node, char stack_letter)
{
	t_node	*second_to_last;
	t_node	*last_node;

	if (!node || !*node || !(*node)->next)
		return ;
	second_to_last = NULL;
	last_node = *node;
	while (last_node->next)
	{
		second_to_last = last_node;
		last_node = last_node->next;
	}
	second_to_last->next = NULL;
	last_node->next = *node;
	*node = last_node;
	if (stack_letter == 'a')
		write(1, "rra\n", 4);
	else if (stack_letter == 'b')
		write(1, "rrb\n", 4);
	else
		return ;
}

void	rr_both(t_node **stack_a, t_node **stack_b)
{
	reverse_rotate(stack_a, 's');
	reverse_rotate(stack_b, 's');
	write(1, "rrr\n", 4);
}

void	index_stack(t_node *stack)
{
	int		count;
	t_node	*current;
	t_node	*compare;

	current = stack;
	while (current)
	{
		count = 0;
		compare = stack;
		while (compare)
		{
			if (compare->value < current->value)
				count++;
			compare = compare->next;
		}
		current->index = count;
		current = current->next;
	}
}
