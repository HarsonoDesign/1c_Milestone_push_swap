NAME = push_swap.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
HEADER = push_swap.h

SRC = 01draft_stack.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean:
	rm -f $(NAME) $(OBJ)

re: fclean all

.PHONY: all clean fclean re


# ------------------------------------- Test Files
TEST_DIR = ./tests

TEST_FILES = 	01draft_main.c

TEST_EXE = $(TEST_FILES:.c=)

vpath %.c $(TEST_DIR)

test: $(TEST_EXE)

$(TEST_EXE): %: %.c $(NAME) $(HEADER)
	$(CC) $(CFLAGS) -I. $< $(NAME) -o $@
	./$@

cleantest:
	rm -f $(TEST_EXE) $(OBJ) $(NAME)

.PHONY: test cleantest