/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ss.c                                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ibarends <ibarends@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/28 17:48:29 by ibarends      #+#    #+#                 */
/*   Updated: 2026/12/28 17:48:30 by ibarends      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ss(t_data *data)
{
	sa(data);
	sb(data);
	data->bench.total_ops++;
	ft_printf("ss\n");
}
