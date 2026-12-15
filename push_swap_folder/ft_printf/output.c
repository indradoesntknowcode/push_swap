/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   functions.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/13 19:30:15 by ibarends      #+#    #+#                 */
/*   Updated: 2026/11/13 19:33:50 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	put_char(int c)
{
	write(1, &c, 1);
	return (1);
}

int	put_str(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	if (!str)
		return (put_str("(null)"));
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
		count++;
	}
	return (count);
}

long	put_dex(long c)
{
	char	*dex;
	int		minus;

	dex = "0123456789";
	minus = 0;
	if (c < 0)
	{
		put_char('-');
		c *= -1;
		minus++;
	}
	if (c < 10)
		return (write(1, &dex[c], 1) + minus);
	if (c >= 10)
		return ((put_dex((c / 10))) + (put_dex((c % 10))) + minus);
	return (0);
}

long	put_hex(long c, char type)
{
	char	*base;
	char	*upperbase;
	int		minus;

	base = "0123456789abcdef";
	upperbase = "0123456789ABCDEF";
	minus = 0;
	if (c < 0)
	{
		put_char('-');
		c *= -1;
		minus++;
	}
	if (c < 16 && type == 'x')
		return (write(1, &base[c], 1) + minus);
	if (c >= 16 && type == 'x')
		return (put_hex((c / 16), 'x') + put_hex((c % 16), 'x') + minus);
	if (c < 16 && type == 'X')
		return (write(1, &upperbase[c], 1) + minus);
	if (c >= 16 && type == 'X')
		return (put_hex((c / 16), 'X') + put_hex((c % 16), 'X') + minus);
	return (0);
}

int	put_ptr(unsigned long long c)
{
	char	*base;

	base = "0123456789abcdef";
	if (c < 16)
	{
		return (write(1, &base[c], 1));
	}
	if (c >= 16)
		return (put_ptr((c / 16)) + put_ptr((c % 16)));
	return (0);
}
