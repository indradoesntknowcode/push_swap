/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   medium.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:11:06 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:12:14 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	pb_bucket(t_data *data, int bckt_n, int bckt_i)
{
	int	min_i;
	int	max_i;
	int	size;

	min_i = (bckt_n * bckt_n) - ((bckt_i + 1) * bckt_n);
	max_i = (bckt_n * bckt_n) - (bckt_i * bckt_n);
	size = stack_size(&data->a);
	while (size)
	{
		if (data->a->index >= min_i && data->a->index < max_i)
			pb(data);
		else
			ra(data);
		size--;
	}
}

static int	max_pos(t_stack *stack)
{
	t_stack	*tmp;
	int		pos;
	int		max_pos;
	int		max;

	tmp = stack;
	pos = 0;
	max_pos = 0;
	max = tmp->index;
	while (tmp)
	{
		if (tmp->index > max)
		{
			max = tmp->index;
			max_pos = pos;
		}
		pos++;
		tmp = tmp->next;
	}
	return (max_pos);
}

static void	pa_highest(t_data *data)
{
	int	size;
	int	highest;

	size = stack_size(&data->b);
	while (data->b)
	{
		highest = max_pos(data->b);
		if (highest <= size / 2)
		{
			while (highest-- > 0)
				rb(data);
		}
		else
		{
			while (highest++ < size)
				rrb(data);
		}
		pa(data);
		size--;
	}
}

void	bucket_sort(t_data *data)
{
	int	size;
	int	bckt_i;
	int	bckt_n;

	size = stack_size(&data->a);
	bckt_n = 1;
	while (bckt_n * bckt_n < size)
		bckt_n++;
	bckt_i = bckt_n;
	while (bckt_i--)
		pb_bucket(data, bckt_n, bckt_i);
	pa_highest(data);
}
