NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
CPPFLAGS	= -I.

MAIN_SRCS		= main.c
STACK_SRCS		= stack/stack_new.c \
				  stack/stack_add_back.c \
				  stack/stack_last.c \
				  stack/stack_clear.c \
				  stack/stack_size.c
OPERATIONS_SRCS	= operations/push.c \
				  operations/rotate.c \
				  operations/reversrotate.c \
				  operations/swap.c
PARSING_SRCS	= parsing/parse_flags.c \
				  parsing/parse_nembers.c \
				  parsing/parsing.c \
				  parsing/indexing.c
SORT_SRCS		= sort/simple_sort.c \
				  sort/small_sort.c \
				  sort/medium_sort.c \
				  sort/medium_utils.c \
				  sort/complex_sort.c \
				  sort/disorder.c \
				  sort/adaptive.c \
				  sort/sort.c
UTILS_SRCS		= utils/ft_atoi_safe.c \
				  utils/ft_split.c \
				  utils/ft_strjoin.c \
				  utils/ft_strlen.c \
				  utils/ft_substr.c \
				  utils/check_dup.c \
				  utils/is_valid.c \
				  utils/is_sorted.c \
				  utils/fill_data.c \
				  utils/max_bits.c
FT_PRINTF_SRCS	= ft_printf/ft_putchar.c \
				  ft_printf/ft_putnbr.c \
				  ft_printf/ft_putstr.c \
				  ft_printf/ft_printf.c \
				  ft_printf/ft_printf_process.c \
				  ft_printf/ft_printf_conversion.c \
				  ft_printf/ft_printf_output.c
BENCHMARK_SRCS	= benchmark/print_strategy.c \
				  benchmark/print_disorder.c \
				  benchmark/print_bench.c

SRCS		= $(MAIN_SRCS) $(STACK_SRCS) $(OPERATIONS_SRCS) \
			  $(PARSING_SRCS) $(SORT_SRCS) $(UTILS_SRCS) \
			  $(FT_PRINTF_SRCS) $(BENCHMARK_SRCS)
OBJS		= $(SRCS:.c=.o)
HEADERS		= push_swap.h ft_printf/ft_printf.h

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
