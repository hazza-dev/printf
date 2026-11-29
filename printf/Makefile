# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: haabdulr <haabdulr@student.42abudhabi.a    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/29 14:35:45 by haabdulr          #+#    #+#              #
#    Updated: 2026/11/29 14:35:45 by haabdulr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = srcs/ft_printf.c \
       srcs/ft_printf_char.c \
       srcs/ft_printf_str.c \
       srcs/ft_printf_nbr.c \
       srcs/ft_printf_unsigned.c \
       srcs/ft_printf_hex.c \
       srcs/ft_printf_ptr.c

OBJS = $(SRCS:.c=.o)

INCLUDES = -I includes

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c includes/ft_printf.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re