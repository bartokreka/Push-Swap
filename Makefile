# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/03 21:39:36 by rbartok           #+#    #+#              #
#    Updated: 2026/02/15 20:23:57 by rbartok          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# NAME, all, clean, fclean, re, bonus

SRC			=	main.c t_node_helpers.c general_helpers.c stack_operations.c stack_operation_helpers.c manual_sorting.c sorting.c ft_split.c free_operations.c 
OBJ			=	$(SRC:.c=.o)
NAME		=	push_swap
CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror

all: 		 $(NAME)

$(NAME):	$(OBJ)
	$(CC) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean:		clean
	rm -f $(NAME)

re: fclean all

.PHONY:         all clean fclean re