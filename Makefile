NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
CPPFLAGS	= -I.

MAIN_SRCS		= push_swap.c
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

BONUS_SRCS		= bonus_part/checker.c \
				  bonus_part/checkerr/checker.c \
				  bonus_part/get_the_line/get_next_line.c \
				  bonus_part/get_the_line/get_next_line_utils.c \
				  bonus_part/operations/push.c \
				  bonus_part/operations/reversrotate.c \
				  bonus_part/operations/rotate.c \
				  bonus_part/operations/swap.c \
				  bonus_part/parsing/parsing.c \
				  bonus_part/push_swap_utils/check_dup.c \
				  bonus_part/push_swap_utils/fill_data.c \
				  bonus_part/push_swap_utils/ft_atoi.c \
				  bonus_part/push_swap_utils/ft_split.c \
				  bonus_part/push_swap_utils/ft_strjoin.c \
				  bonus_part/push_swap_utils/ft_strlen.c \
				  bonus_part/push_swap_utils/ft_substr.c \
				  bonus_part/push_swap_utils/is_valid.c \
				  bonus_part/push_swap_utils/strcmp.c \
				  bonus_part/stack/stack_add_back.c \
				  bonus_part/stack/stack_clear.c \
				  bonus_part/stack/stack_last.c \
				  bonus_part/stack/stack_new.c
BONUS_OBJS		= $(BONUS_SRCS:.c=.o)
BONUS_HEADERS	= bonus_part/headers/push_swap_bonus.h \
				  bonus_part/headers/get_next_line.h

all: $(NAME)

bonus: all checker

checker: $(BONUS_NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

bonus_part/%.o: bonus_part/%.c $(BONUS_HEADERS)
	$(CC) $(CFLAGS) $(CPPFLAGS) -Ibonus_part -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

re_bonus: fclean bonus

.PHONY: all bonus checker clean fclean re re_bonus
