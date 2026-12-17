NAME_BONUS = checker

FLAGS= -Wall -Wextra -Werror -I.
CC= gcc

SRC_BONUS= main.c checkerr/checker.c \
	get_the_line/get_next_line.c \
	get_the_line/get_next_line_utils.c \
	operations/push.c operations/reversrotate.c \
	operations/rotate.c operations/swap.c \
	parsing/parsing.c push_swap_utils/check_dup.c push_swap_utils/ft_strlen.c \
	push_swap_utils/fill_data.c push_swap_utils/ft_atoi.c \
	push_swap_utils/ft_split.c push_swap_utils/ft_strjoin.c \
	push_swap_utils/ft_substr.c push_swap_utils/is_valid.c \
	push_swap_utils/strcmp.c stack/stack_add_back.c \
	stack/stack_clear.c stack/stack_last.c stack/stack_new.c


OBJ_BONUS =$(SRC_BONUS:.c=.o)

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(OBJ_BONUS)
	$(CC) $(CFLAGS) $(OBJ_BONUS) -o $(NAME_BONUS)

%.o: %.c headers/push_swap_bonus.h headers/get_next_line.h  
	$(CC) $(FLAGS) -c $< -o $@

clean :
	rm -f $(OBJ_BONUS)

fclean : clean
	rm -f $(NAME_BONUS)

re: fclean all

.PHONY: bonus clean fclean re