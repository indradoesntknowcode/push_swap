/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 16:28:25 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/18 18:19:17 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*p;

	i = 0;
	p = (unsigned char *) s;
	while (i < n)
	{
		if (p[i] == (unsigned char)c)
			return ((void *)(p + i));
		i++;
	}
	return (0);
}

// int main()
// {
//     int a = 'b';
//     char str[] = "abba";
//     printf("%p\n", ft_memchr(str, a, 7));
//     printf("%p", &str[1]);
//     return(0);
// }