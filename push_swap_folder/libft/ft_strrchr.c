/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 16:33:19 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/18 19:02:09 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	n;

	n = ft_strlen(s);
	while (n >= 0)
	{
		if (s[n] == (char)c)
			return ((char *)&s[n]);
		n--;
	}
	return (0);
}

// #include <stdio.h>

// int main()
// {
//     int a = '\0';
//     char str[] = "abba";
//     printf("%p\n", strrchr(str, a));
//     printf("%p", &str[4]);
// }