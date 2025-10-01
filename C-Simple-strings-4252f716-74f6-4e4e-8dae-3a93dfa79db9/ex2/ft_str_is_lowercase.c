/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbess <aalbess@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:42:18 by aalbess           #+#    #+#             */
/*   Updated: 2025/09/15 12:11:58 by aalbess          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_lowercase(char *str)
{
	int	count;

	if (*str == '\0')
		return (1);
	count = 1;
	while (*str != '\0')
	{
		if (*str <= 'z' && *str >= 'a')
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
