/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strnstr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 16:34:30 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/18 19:01:01 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*haystack;

	i = 0;
	j = 0;
	haystack = (char *)big;
	if (little[0] == 0)
		return ((char *)big);
	while (big[i] && i < len)
	{
		while (haystack[i + j] == little[j] && haystack[i + j] && i + j < len)
		{
			j++;
			if (little[j] == '\0')
				return (&haystack[i]);
		}
		j = 0;
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int main()
// {
//     char hay[] = "harry, lucy, gerda, gerrit";
//     const char needle[] = "lucy";
//     printf("%s", ft_strnstr(hay, needle, 30));
//     return(0);
// }