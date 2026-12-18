NAME    = push_swap
CHECKER = checker

CC      = cc
CFLAGS  = -Wall -Wextra -Werror

COMMON_SRCS = stack_init.c stack_utils.c free.c utils.c \
              disorder.c normalize.c counter.c bench.c flags.c \
              parsing.c parsing_utils.c op_push.c \
              op_reverse.c op_rotate.c \
              op_swap.c sort_adaptive.c \
              sort_complex.c sort_medium.c \
              sort_simple.c sort_small.c \
              sort_utils.c ft_split.c

SRCS = main.c $(COMMON_SRCS)

BONUS_SRCS = checker_bonus.c checker_utils_bonus.c \
             gnl_bonus.c gnl_utils_bonus.c

OBJ = $(SRCS:.c=.o)
COMMON_OBJ = $(COMMON_SRCS:.c=.o)
BONUS_OBJ = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(CHECKER)

$(CHECKER): $(COMMON_OBJ) $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(COMMON_OBJ) $(BONUS_OBJ) -o $(CHECKER)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(CHECKER)

re: fclean all

.PHONY: all bonus clean fclean re