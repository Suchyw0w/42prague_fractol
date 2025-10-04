# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/02/22 12:40:30 by osuchane          #+#    #+#              #
#    Updated: 2023/03/02 11:09:55 by osuchane         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS = src/main.c src/libft_utils.c src/utils.c src/key_and_mouse_events.c src/fractol.c src/complex_operations.c
CFLAGS = -Wall -Wextra -Werror
NAME = fractol
OBJS = ${SRCS:.c=.o}
LIBFT = ./libft/libft.a

all: ${NAME}

${LIBFT}:
		make -C ./libft

${NAME}: mlx_all ${LIBFT} ${OBJS}
	cc -o ${NAME} ${OBJS} ${LIBFT} mlx/libmlx_Linux.a -L/usr/include/X11/extensions -lX11 -lXext -lm

mlx_all:
		cd mlx && ./configure

clean:
	make clean -C ./libft
	rm -f ${OBJS}

fclean: clean
	make fclean -C ./libft
	rm -f ${NAME}

re:	fclean all
