/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_helpers.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahpsy <mahebrah@student.codam.nl>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 01:54:41 by mahpsy            #+#    #+#             */
/*   Updated: 2026/12/29 17:06:02 by mahpsy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parser.h"

char	*argv_join(char **arguments)
{
	int		i;
	char	*joined_args;

	i = 1;
	while (arguments[i])
	{
		i++;
	}
	return (joined_args);
}
