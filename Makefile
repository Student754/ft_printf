# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nbouchen <marvin@42lausanne.ch>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/16 10:37:14 by nbouchen          #+#    #+#              #
#    Updated: 2025/10/16 10:37:58 by nbouchen         ###   ####lausanne.ch    #
#                                                                              #
# **************************************************************************** #

SRC = 	ft_putchar.c \
	ft_putnbr_hex.c \
	ft_putnbr_hexmaj.c \
	ft_putnbr.c \
	ft_unsigned_putnbr.c \
	ft_send.c \
	ft_print_format.c \
	ft_putptr.c \
	ft_putstr.c \
	ft_printf.c
	

SRC_OBJ = $(SRC:.c=.o)

NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
LIB = ar rcs
RM = rm -f

all : $(NAME)

$(NAME): $(SRC_OBJ)
		$(LIB) $(NAME) $(SRC_OBJ)
clean:
		$(RM) $(SRC_OBJ)

fclean: clean
		$(RM) $(NAME)

re: fclean all
