/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_itoa.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/18 17:28:59 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/22 17:06:33 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static long	ft_intlen(long n)
{
	long	len;

	len = 0;
	if (n <= 0)
	{
		len = 1;
		n = -n;
	}
	while (n > 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	nb;
	long	i;
	char	*result;

	nb = n;
	i = ft_intlen(nb);
	result = malloc((i + 1) * sizeof(char));
	if (!result)
		return (NULL);
	result[i] = '\0';
	if (n == 0)
		result[0] = '0';
	if (nb < 0)
	{
		result[0] = '-';
		nb *= -1;
	}
	while (nb)
	{
		i--;
		result[i] = (nb % 10) + '0';
		nb /= 10;
	}
	return (result);
}

// // 0 3 4
// #include <stdio.h>
// int	main()
// {
// 	int n = 34;
// 	printf("%s\n", ft_itoa(n));
// 	return(0);
// }