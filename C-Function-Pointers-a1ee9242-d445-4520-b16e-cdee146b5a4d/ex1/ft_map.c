/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbess <aalbess@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 12:57:57 by aalbess           #+#    #+#             */
/*   Updated: 2025/09/20 10:04:10 by aalbess          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	*p;
	int	i;

	i = 0;
	p = malloc (sizeof(int) * length);
	while (i < length)
	{
		p[i] = f(tab[i]);
		i++;
	}
	return (p);
}
