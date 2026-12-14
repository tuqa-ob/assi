CC = cc
CFLAGS = -Wall -Wextra -Wall

NAME = p3

SRCS = main.c d2b.c b2d.c d2h.c h2d.c b2h.c h2b.c

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean:
	rm -f $(NAME)

re: fclean all

.PHONY: re clean fclean all
