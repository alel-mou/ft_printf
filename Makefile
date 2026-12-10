NAME = ft_printf.a

CC = cc 
CFLAGS = -Wall -Wextra -Werror

AR = ar 
ARFLAGS = rcs

SRCS = ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c \
		ft_putunbr.c ft_puthex.c ft_puthex_upper.c ft_putaddr.c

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