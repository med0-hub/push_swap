# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mbelarab <mbelarab>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/01 11:29:53 by mbelarab          #+#    #+#              #
#    Updated: 2026/12/12 11:24:26 by mbelarab         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror -I.

SRCS	= main.c \
		operations/push.c \
		operations/reversrotate.c \
		operations/rotate.c \
		operations/swap.c \
		parsing/parse_flags.c \
		parsing/parse_nembers.c \
		parsing/parsing.c \
		parsing/indexing.c \
		stack/stack_new.c \
		stack/stack_add_back.c \
		stack/stack_last.c \
		stack/stack_clear.c \
		stack/stack_size.c \
		utils/ft_atoi_safe.c \
		utils/ft_split.c \
		utils/ft_strjoin.c \
		utils/ft_strlen.c \
		utils/ft_substr.c \
		utils/check_nember.c \
		utils/is_valid.c \
		utils/check_dup.c \
		utils/fill_data.c \
		complex/max_bits.c \
		complex/complex.c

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