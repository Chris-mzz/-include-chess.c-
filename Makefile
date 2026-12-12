NAME = kiki_chess

SRCS = main.c \
		map.c

CC = gcc

OBJ = $(SRCS:.c=.o)

CFLAGS = -I include

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) -o $(NAME) $(SRCS) $(CFLAGS)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME) $(OBJ)

re: fclean all

.PHONY: all clean fclean re