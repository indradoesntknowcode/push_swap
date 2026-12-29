/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sb.c                                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:48:12 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:57:13 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	sb(t_data *data)
{
	int	tmp;

	if (data->b->next != NULL)
	{
		tmp = data->b->content;
		data->b->content = data->b->next->content;
		data->b->next->content = tmp;
	}
	data->bench.total_ops++;
	ft_printf("sb\n");
}
