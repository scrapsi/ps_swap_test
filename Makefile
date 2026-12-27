# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/13 14:42:30 by baantoin          #+#    #+#              #
#    Updated: 2026/12/27 22:34:43 by baantoin         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

HEADERS		= push_swap.h

SRC_MAIN	= push_swap.c

SRC_PARSE	= parse_flags.c \
			  parse_numbers.c \
			  parse_validate.c

SRC_STACK	= stack_manage.c

SRC_OPS		= operation_swap.c \
			  operation_push.c \
			  operation_rotate.c \
			  operation_reverse_rotate.c

SRC_SORT	= sort_adaptive.c \
			  sort_small.c \
			  sort_simple.c \
			  sort_medium.c \
			  sort_complex.c

SRC_BENCH	= bench_display.c \
			  bench_operation.c

SRC_UTILS	= utils_libft.c \
			  utils_print.c \
			  utils_error.c \
			  utils_split.c \
			  utils_sort.c

SRC			= $(SRC_MAIN) $(SRC_PARSE) $(SRC_STACK) $(SRC_OPS) \
			  $(SRC_SORT) $(SRC_BENCH) $(SRC_UTILS)

OBJS		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADERS) Makefile
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
