/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 18:52:06 by rbartok           #+#    #+#             */
/*   Updated: 2026/02/09 20:46:25 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	swap(t_node **node, char stack_letter)
{
	t_node	*first;
	t_node	*second;

	if (!node || !*node || !(*node)->next)
		return ;
	first = *node;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*node = second;
	if (stack_letter == 'a')
		write(1, "sa\n", 3);
	else if (stack_letter == 'b')
		write(1, "sb\n", 3);
	else
		return ;
}

void	ss(t_node **node_a, t_node **node_b)
{
	swap(node_a, 's');
	swap(node_b, 's');
	write(1, "ss\n", 3);
}

void	push(t_node **node_from, t_node **node_to, char stack_letter)
{
	t_node	*first;

	if (!node_from || !*node_from)
		return ;
	first = *node_from;
	*node_from = first->next;
	first->next = *node_to;
	*node_to = first;
	if (stack_letter == 'a')
		write(1, "pa\n", 3);
	else if (stack_letter == 'b')
		write(1, "pb\n", 3);
	else
		return ;
}

void	rotate(t_node **node, char stack_letter)
{
	t_node	*first;

	if (!node || !*node || !(*node)-> next)
		return ;
	first = *node;
	*node = first->next;
	first->next = NULL;
	node_add_back(node, first);
	if (stack_letter == 'a')
		write(1, "ra\n", 3);
	else if (stack_letter == 'b')
		write(1, "rb\n", 3);
	else
		return ;
}

void	rotate_both(t_node **stack_a, t_node **stack_b)
{
	rotate(stack_a, 'r');
	rotate(stack_b, 'r');
	write(1, "rr\n", 3);
}
