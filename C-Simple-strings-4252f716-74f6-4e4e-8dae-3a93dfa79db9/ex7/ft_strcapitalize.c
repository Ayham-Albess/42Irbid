/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbess <aalbess@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 15:23:36 by aalbess           #+#    #+#             */
/*   Updated: 2025/09/17 09:30:40 by aalbess          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_check(char c)
{
	if (c <= 47 || (c >= 58 && c <= 64)
		|| (c >= 91 && c <= 96) || (c >= 123 && c <= 126))
	{
		return (1);
	}
	else
		return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] -= 32;
		}
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			if (!(ft_check(str[i - 1])))
			{
				str[i] += 32;
			}
		}
		i++;
	}
	return (str);
}
