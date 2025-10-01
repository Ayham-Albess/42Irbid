/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbess <aalbess@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 10:25:12 by aalbess           #+#    #+#             */
/*   Updated: 2025/09/15 11:41:09 by aalbess          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_alpha(char *str)
{
	int	count;

	if (*str == '\0')
		return (1);
	count = 1;
	while (*str != '\0')
	{
		if ((*str <= 'z' && *str >= 'a') || ((*str <= 'Z' && *str >= 'A')))
			count = 1;
		else
		{
			count = 0;
			return (count);
		}
		str++;
	}
	return (count);
}
