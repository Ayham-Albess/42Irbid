/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbess <aalbess@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:03:24 by aalbess           #+#    #+#             */
/*   Updated: 2025/09/16 17:15:43 by aalbess          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_printable(char *str)
{
	int	count;

	if (*str == '\0')
		return (1);
	count = 1;
	while (*str != '\0')
	{
		if (*str >= ' ' && *str <= '~')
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
