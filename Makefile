NAME	= push_swapp.a

CC		= gcc
CFLAGS	= -Wall -Wextra -Werror -I.
AR = ar rcs

SRCS	= algorithm/chunksort.c \
		algorithm/selectionsort.c \
		helprs_general/lstnew.c \
		helprs_general/is_sorted.c \
		helprs_general/set_index.c \
		operations/push.c \
		operations/reversrotate.c \
		operations/rotate.c \
		algorithm/chunks_utils.c \
		disorder/disorder.c \
		operations/swap.c 

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
