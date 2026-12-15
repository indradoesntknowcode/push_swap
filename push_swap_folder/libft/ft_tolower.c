/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_tolower.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/12 16:33:56 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/18 19:08:20 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		c += 32;
	return (c);
}

// #include <stdio.h>
// int main()
// {
//     printf("%c", ft_tolower('D'));
//     return(0);
// }