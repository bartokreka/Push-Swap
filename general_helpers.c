/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   general_helpers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 12:46:03 by rbartok           #+#    #+#             */
/*   Updated: 2026/02/15 18:31:48 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>
#include <unistd.h>
#include <limits.h>

int	is_number_convertable(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < 48 || str[i] > 57)
			return (0);
		i++;
	}
	return (1);
}

int	is_duplicate(t_node *node, int value)
{
	if (!node)
		return (0);
	while (node)
	{
		if (node->value == value)
			return (1);
		node = node->next;
	}
	return (0);
}

long	ft_push_swap_atoi(const char *str)
{
	long	nb;
	int		sign;
	long	result;

	nb = 0;
	sign = 1;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		nb = nb * 10 + (*str - '0');
		if (nb > (long) INT_MAX + 1)
			return (nb * sign);
		str++;
	}
	if (*str != '\0')
		return (0);
	result = nb * sign;
	return (result);
}

int	get_max_bits(t_node **stack)
{
	unsigned int	max_index;
	int				max_bits;

	max_bits = 0;
	max_index = ft_stack_size(*stack) - 1;
	while ((max_index >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}
