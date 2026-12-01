# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/01 11:29:53 by mbelarab          #+#    #+#              #
#    Updated: 2026/12/01 15:58:19 by mbelarab         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror -I.

SRCS	= parsing/check_nember.c \
		parsing/ft_atoi.c \
		parsing/ft_split.c \
		parsing/ft_strjoin.c \
		parsing/ft_strlen.c \
		parsing/ft_substr.c \
		parsing/is_valid.c \
		parsing/main.c \
		parsing/parsing.c \
		parsing/parse_flags.c 

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
.SECONDARY: $(OBJS)