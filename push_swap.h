/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 21:39:53 by rbartok           #+#    #+#             */
/*   Updated: 2026/02/15 20:19:38 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

t_node	*ft_create_node(int value);
void	ft_push_back(t_node **node, t_node *new);
int		ft_stack_size(t_node *node);
void	ft_print_stack(t_node *node);
int		is_number_convertable(char *str);
int		is_duplicate(t_node *node, int value);
long	ft_push_swap_atoi(const char *str);
void	swap(t_node **node, char stack_letter);
void	ss(t_node **node_a, t_node **node_b);
void	push(t_node **node_from, t_node **node_to, char stack_letter);
void	rotate(t_node **node, char stack_letter);
void	rotate_both(t_node **stack_a, t_node **stack_b);
void	node_add_back(t_node **lst, t_node *new);
void	node_add_front(t_node **lst, t_node *new);
void	reverse_rotate(t_node **node, char stack_letter);
void	rotate_both(t_node **stack_a, t_node **stack_b);
void	sort_two_numbers(t_node **stack);
void	sort_three_numbers(t_node **stack);
void	index_stack(t_node *stack);
void	sort_stack(t_node **stack);
void	sort_stack(t_node **stack);
void	sort_small_batch(t_node **stack);
void	sort_big_batch(t_node **stack);
void	divide_stacks(t_node **stack_a, t_node **stack_b, int numbers_to_push);
int		get_position(t_node *stack, int index);
int		get_max_bits(t_node **stack);
char	**ft_split(char const *s, char c);
void	free_split(char **arr);
int		free_numbers(int argc, char **numbers);
void	free_stack(t_node **stack);

#endif /* PUSH_SWAP_H */