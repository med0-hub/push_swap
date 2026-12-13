# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mbelarab <mbelarab>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/01 11:29:53 by mbelarab          #+#    #+#              #
#    Updated: 2026/12/13 11:21:01 by mbelarab         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I.

# Sources

SRCS	= main.c \
		  operations/push.c \
		  operations/rotate.c \
		  operations/reversrotate.c \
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
		  sort/selectionsort.c \
		  sort/chunksort.c \
		  sort/chunks_utils.c \
		  sort/complex.c \
		  sort/sort.c \
		  utils/ft_atoi_safe.c \
		  utils/ft_split.c \
		  utils/ft_strjoin.c \
		  utils/ft_strlen.c \
		  utils/ft_substr.c \
		  utils/check_nember.c \
		  utils/check_dup.c \
		  utils/is_valid.c \
		  utils/is_sorted.c \
		  utils/fill_data.c \
		  utils/max_bits.c 
# 		  ft_printf/ft_putchar.c \
# 		  ft_printf/ft_putnbr.c \
# 		  ft_printf/ft_putstr.c \
# 		  ft_printf/ft_putnbr_base.c \
# 		  ft_printf/ft_putadrs.c \
# 		  ft_printf/ft_printf.c

OBJS		= $(SRCS:.c=.o)


all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re