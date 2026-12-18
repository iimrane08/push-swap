NAME    = push_swap
CHECKER = checker

CC      = cc
CFLAGS  = -Wall -Wextra -Werror

SRCS = main.c stack_init.c stack_utils.c free.c utils.c \
       disorder.c normalize.c counter.c bench.c flags.c parsing.c \
       parsing_utils.c operators/op_push.c operators/op_reverse.c \
       operators/op_rotate.c operators/op_swap.c sorts/sort_adaptive.c \
       sorts/sort_complex.c sorts/sort_medium.c sorts/sort_simple.c \
       sorts/sort_small.c sorts/sort_utils.c run.c ft_split.c

OBJ = $(SRCS:.c=.o)

BONUS_SRCS = bonus/checker.c bonus/checker_utils.c \
             bonus/get_next_line.c bonus/get_next_line_utils.c

BONUS_OBJ = $(BONUS_SRCS:.c=.o)

all: $(NAME) $(CHECKER)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(CHECKER): $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(CHECKER)

bonus: $(CHECKER)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(CHECKER)

re: fclean all

.PHONY: all bonus clean fclean re