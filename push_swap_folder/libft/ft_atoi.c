/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 16:28:10 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/21 18:39:41 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isspace(int c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\r' || c == '\v' || c == '\f');
}

int	ft_atoi(const char *str)
{
	int	i;
	int	neg;
	int	r;

	i = 0;
	neg = 1;
	r = 0;
	while (ft_isspace(str[i]))
		i++;
	if (str[i] == '+' && str[i + 1] != '-')
		i++;
	if (str[i] == '-')
	{
		neg *= -1;
		i++;
	}
	while (str[i] && ft_isdigit(str[i]))
	{
		r *= 10;
		r += (str[i] - '0');
		i++;
	}
	return (r * neg);
}

// #include <stdio.h>
// int main()
// {
//     // printf("%d", ft_isspace('\v'));
//     printf("%d", ft_atoi("-+1234"));
//     return(0);
// }