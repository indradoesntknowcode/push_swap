/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   complex.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:15:26 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:18:10 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	binary_radix(t_data *data)
{
	int	size;
	int	max_bits;
	int	iterations;
	int	i;

	size = stack_size(&data->a);
	max_bits = 0;
	iterations = 0;
	while (((size - 1) >> max_bits) != 0)
		max_bits++;
	while (iterations < max_bits)
	{
		i = size;
		while (i--)
		{
			if (!((data->a->index >> iterations) & 1))
				pb(data);
			else
				ra(data);
		}
		while (data->b)
			pa(data);
		iterations++;
	}
}
