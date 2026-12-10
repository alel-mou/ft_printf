#include "ft_printf.h"
#include <stdio.h>

int	main()
{
	int v;
	v = ft_printf("%p", &v);
	ft_printf("\nv : %d\n", v);
	return (0);
}
