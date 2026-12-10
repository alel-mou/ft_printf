#include "ft_printf.h"
#include <stdio.h>

int	main()
{
	int v = ft_printf("%% hi");
	ft_printf("\nv: %d\n", v);
	ft_printf("original :\n");
	int v1 = printf("%% hi");
	printf("\nv: %d\n", v);
	return (0);
}
