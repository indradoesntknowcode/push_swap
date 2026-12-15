/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memmove.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/10 13:27:47 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/18 18:31:16 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char	*d;
	char	*s;
	size_t	i;

	d = (char *) dest;
	s = (char *) src;
	i = 0;
	if (d == s || n == 0)
		return (dest);
	if (d < s)
	{
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}
	else
	{
		while (n--)
			d[n] = s[n];
	}
	return (dest);
}

// void	*ft_memmove(void *dest, const void *src, size_t n)
// {
// 	size_t	i = 0;

// 	if (dest == src || n == 0)
// 		return(dest);

// 	if (dest < src)
// 	{
// 		while(i < n)
// 		{
// 			(char*)dest[i] = src[i];
// 			i++;
// 		}
// 	}
// 	else 
// 	{
// 		while(n--)
// 			(char*)dest[n-1] = src[n-1];
// 	}
// 	return(dest);
// }

//#include <stdio.h>

// int main ()
// {
// 	char str[] = "yapayalla";
// 	printf("%s", (char *)ft_memmove(str, str + 2, 4));
// 	return(0);
// }