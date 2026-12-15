/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/13 19:11:48 by ibarends      #+#    #+#                 */
/*   Updated: 2026/11/13 19:40:47 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_format(char c, va_list jemoeder)
{
	unsigned long long	ptr;

	if (c == 'c')
		return (put_char(va_arg(jemoeder, int)));
	if (c == 's')
		return (put_str(va_arg(jemoeder, char *)));
	if (c == 'd' || c == 'i' || c == 'u')
	{
		if (c == 'u')
			return (put_dex(va_arg(jemoeder, unsigned int)));
		return (put_dex(va_arg(jemoeder, int)));
	}
	if (c == 'x' || c == 'X')
		return (put_hex(va_arg(jemoeder, unsigned int), c));
	if (c == 'p')
	{
		ptr = va_arg(jemoeder, unsigned long long);
		if (ptr == 0)
			return (put_str("(nil)"));
		else
			return (put_str("0x"), put_ptr(ptr) + 2);
	}
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	jemoeder;
	int		count;
	int		i;

	va_start(jemoeder, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '%')
			{
				count += put_char('%');
				i++;
			}
			else
				count += print_format(format[++i], jemoeder);
		}
		else
			count += write(1, &format[i], 1);
		i++;
	}
	va_end(jemoeder);
	return (count);
}
