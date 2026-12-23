/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   t_node_helpers.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:10:19 by rbartok           #+#    #+#             */
/*   Updated: 2026/02/15 18:16:08 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

t_node	*ft_create_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	return (node);
}

void	ft_push_back(t_node **node, t_node *new)
{
	t_node	*last_node;

	if (!new)
		return ;
	if (!*node)
	{
		*node = new;
		return ;
	}
	last_node = *node;
	while (last_node->next)
		last_node = last_node->next;
	last_node->next = new;
}

int	ft_stack_size(t_node *node)
{
	int	size;

	size = 0;
	if (!node)
		return (size);
	while (node)
	{
		size++;
		node = node->next;
	}
	return (size);
}

void	ft_print_stack(t_node *node)
{
	if (!node)
		return ;
	while (node)
	{
		printf("value: %d, index: %d\n", node->value, node->index);
		node = node->next;
	}
	return ;
}
