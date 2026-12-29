/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/10 13:27:52 by ibarends      #+#    #+#                 */
/*   Updated: 2026/10/18 18:26:02 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*destp;
	unsigned char	*srcp;

	i = 0;
	destp = (unsigned char *) dest;
	srcp = (unsigned char *) src;
	if (!dest && !src)
		return (0);
	while (i < n)
	{
		destp[i] = srcp[i];
		i++;
	}
	return (destp);
}
