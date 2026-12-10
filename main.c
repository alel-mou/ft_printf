#include "ft_printf.h"
#include <stdio.h>

int	main()
{
	int	x;
	int count;
	char	*s = "hello";
	printf("original address : %p\n", s);
	ft_putstr("my address : ");
	count = ft_putaddr(s);
	ft_putchar('\n');
	printf("count : %d\n", count);
	return (0);
}
