/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:00:43 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 17:15:51 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>

typedef enum e_bool
{
	FALSE,
	TRUE
}		t_bool;

typedef struct s_handler
{
	char	spec;
	int		(*handle)(va_list);
}		t_handler;

int	ft_printf(const char *s, ...);

int	ft_putchar(char c);
int	ft_hanchar(va_list ap);

int	ft_putstr(const char *s);
int	ft_hanstr(va_list ap);

int	ft_putnbr(int n);
int	ft_hannbr(va_list ap);

int	ft_putunbr(unsigned int n);
int	ft_hanunbr(va_list ap);

int	ft_puthex(unsigned long n);
int	ft_hanhex(va_list ap);

int	ft_puthex_upper(unsigned long n);
int	ft_hanhex_upper(va_list ap);

int	ft_putaddr(void	*addr);
int	ft_hanaddr(va_list ap);

int	ft_hanprc(va_list ap);
#endif