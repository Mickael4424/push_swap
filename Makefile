# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/21 08:47:17 by mbouyer           #+#    #+#              #
#    Updated: 2026/01/29 10:54:19 by mbouyer          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.
SRCS = algorithms/algo_complex.c \
algorithms/algo_medium.c \
algorithms/algo_simple.c \
algorithms/algo_utils1.c \
algorithms/algo_utils2.c \
checking/checking.c \
checking/checking2.c \
operations/push.c \
operations/reverse_rotate1.c \
operations/reverse_rotate2.c \
operations/rotate.c \
operations/swap.c \
parsing/parsing.c \
parsing/parsing2.c \
utils/ft_printf_utils_1.c \
utils/ft_printf_utils_2.c \
utils/ft_printf.c \
utils/utils.c \
utils/utils2.c \
utils/utils3.c \
bench.c \
disorder_metric.c \
main_utils.c \
main.c
OBJS = ${SRCS:.c=.o}

all: ${NAME}

${NAME}: ${OBJS}
	${CC} ${CFLAGS} $(OBJS) -o $(NAME)
	
.o.c:
	${CC} ${CFLAGS} -c $< -o $@
	
clean:
		rm -f ${OBJS}

fclean: clean
		rm -f ${NAME}

re: fclean all

.PHONY:	all clean fclean re