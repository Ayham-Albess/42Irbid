/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbess <aalbess@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 10:04:51 by aalbess           #+#    #+#             */
/*   Updated: 2025/09/14 10:55:43 by aalbess          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	sum;

	if (power == 0)
		return (1);
	if (nb == 0 && power != 0)
		return (0);
	if (power < 0)
		return (0);
	i = 1;
	sum = nb;
	while (i < power)
	{
		sum *= nb;
		i++;
	}
	return (sum);
}
