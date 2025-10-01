/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbess <aalbess@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 08:26:54 by aalbess           #+#    #+#             */
/*   Updated: 2025/09/20 10:27:37 by aalbess          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	sort;

	sort = 0;
	i = 0;
	while (i < length)
	{
		if (f(tab[i], tab[i - 1]) >= 0)
			sort = 1;
		else
			return (0);
		i++;
	}
	return (sort);
}
