/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   simple.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:01:30 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:02:52 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	rotate_to_top(int pos, int i, int size, t_data *data)
{
	if (pos <= ((size - i) / 2))
	{
		while (pos--)
			ra(data);
	}
	else
	{
		while (((size - i) - pos++))
			rra(data);
	}
}

void	selection(t_data *data)
{
	t_stack	*tmp;
	int		size;
	int		i;
	int		pos;

	tmp = data->a;
	size = stack_size(&tmp);
	i = 0;
	while (i < size)
	{
		tmp = data->a;
		pos = 0;
		while (i != tmp->index)
		{
			tmp = tmp->next;
			pos++;
		}
		rotate_to_top(pos, i, size, data);
		i++;
		pb(data);
	}
	while (size--)
	{
		pa(data);
	}
}
