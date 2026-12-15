NAME_BONUS = checker

FLAGS= -Wall -Wextra -Werror -I.
CC= cc

SRC_BONUS=get_the_line/get_next_line.c \
	ge_the_line/get_next_line_utils.c \

OBJ_BONUS =$(SRC_BONUS:.c=.o)

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(OBJ_BONUS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap_bonus.h get_next_line.h  
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME_BONUS)

re: fclean all

.PHONY: all clean fclean re