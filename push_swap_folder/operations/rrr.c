/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   rrr.c                                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:46:47 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:56:05 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rrr(t_data *data)
{
	rra(data);
	rrb(data);
	data->bench.total_ops++;
	ft_printf("rrr\n");
}
