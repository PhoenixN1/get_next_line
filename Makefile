NAME = get_next_line.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = get_next_line.c get_next_line_utils.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

# https://chatgpt.com/share/6af8af09-3184-83ea-8b65-2b045e7ddb84

# Q1: ila kan read() katreturn ssiza_t( signed integer type ) 3lache possitf Positive number عدد Bytes اللي تقراو
# Q2: Buffer f ina blasa fl memory
# Q4: stash ??
# Q5: مثال عملي لفهم Algorithm de "aqs\nwe\ndrf\ntgy\nh"  buffer_size = 3