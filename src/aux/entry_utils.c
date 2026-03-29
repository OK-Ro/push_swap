/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   entry_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rokuni <rokuni@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 18:54:17 by leonmarq          #+#    #+#             */
/*   Updated: 2026/03/28 16:08:45 by rokuni           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	set_strat(char *s, int *strat)
{
	if (ft_strncmp("--simple", s, 15) == 0)
		*strat = (SIMPLE);
	else if (ft_strncmp("--medium", s, 15) == 0)
		*strat = (MEDIUM);
	else if (ft_strncmp("--complex", s, 15) == 0)
		*strat = (COMPLEX);
	else if (ft_strncmp("--adaptive", s, 15) == 0)
		*strat = (ADAPTIVE);
	else
		return (0);
	return (1);
}
