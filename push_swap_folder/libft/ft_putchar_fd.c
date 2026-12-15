/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putchar_fd.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/18 18:32:25 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/18 18:32:40 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
