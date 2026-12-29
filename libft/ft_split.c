/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_split.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/18 18:39:29 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/08 15:48:24 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static void	free_all(char **arr, int c)
{
	while (c > 0)
	{
		c--;
		free(arr[c]);
	}
	free(arr);
}

static char	**fill_strings(char **str_str, char const *s, int count, char c)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	start = 0;
	while (s[j] && i < count)
	{
		while (s[j] == c)
			j++;
		start = j;
		while (s[j] && s[j] != c)
			j++;
		str_str[i] = ft_substr(s, start, (j - start));
		if (!str_str[i])
		{
			free_all(str_str, i);
			return (0);
		}
		i++;
	}
	str_str[i] = NULL;
	return (str_str);
}

char	**ft_split(char const *s, char c)
{
	int		count;
	char	**str_str;

	if (!s)
		return (0);
	count = ft_count(s, c);
	str_str = (char **)malloc(sizeof(char *) * (count + 1));
	if (!str_str)
	{
		free(str_str);
		return (0);
	}
	return (fill_strings(str_str, s, count, c));
}

// #include <stdio.h>

// int main()
// {
// 	char** temp = ft_split("test string", ' ');
// 	int i = 0;
// 	while(temp[i])
// 	{
// 		printf("%s\n", temp[i]);
// 		free(temp[i]);
// 		i++;
// 	}
// 	free(temp);
// 	return(0);
// }