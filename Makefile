NAME = libftprintf.a

CC = cc 
CFLAGS = -Wall -Wextra -Werror

AR = ar 
ARFLAGS = rcs

SRCS = ft_hanchar.c ft_hanstr.c ft_hannbr.c ft_hanunbr.c ft_hanhex.c \
		ft_hanhex_upper.c ft_hanaddr.c ft_printf.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $@ $(OBJS)

%.o: %.c ft_printf.h
	$(CC) -c $(CFLAGS) $(word 1, $^) -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

build: $(NAME)
	$(CC) main.c $(NAME) -o prog

.PHONY: clean