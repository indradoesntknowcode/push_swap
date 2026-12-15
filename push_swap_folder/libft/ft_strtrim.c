/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strtrim.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 18:35:51 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/21 18:34:32 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	checkset(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int	i;
	int	j;

	if (!s1 || !set)
		return (NULL);
	i = 0;
	j = ft_strlen(s1) - 1;
	while (s1[i] && checkset(s1[i], set))
	{
		i++;
	}
	while (j > i && checkset(s1[j], set))
	{
		j--;
	}
	return (ft_substr(s1, i, ((j + 1) - i)));
}

// #include <stdio.h>

// int main()
// {
// 	char s1[] = "yoloabcmoeder";
// 	char set[] = "abc";
// 	printf("%s", ft_strtrim(s1, set));
// 	return(0);
// }