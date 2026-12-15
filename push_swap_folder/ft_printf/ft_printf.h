/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/13 19:18:30 by ibarends      #+#    #+#                 */
/*   Updated: 2026/11/13 19:19:41 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdarg.h>

//printf and sorting
int		print_format(char c, va_list jemoeder);
int		ft_printf(const char *format, ...);

//output functions
int		put_char(int c);
int		put_str(char *str);
long	put_dex(long c);
long	put_hex(long c, char type);
int		put_ptr(unsigned long long c);
