/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbess <aalbess@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 11:01:12 by aalbess           #+#    #+#             */
/*   Updated: 2025/09/30 11:23:52 by aalbess          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	size(char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

char	*ft_strstr(char *str, char *to_find)
{
	char	*s;
	char	*f;
	char	*st;
	int		sizes;

	sizes = size(to_find);
	if (sizes == 0)
		return (str);
	while (*str)
	{
		s = str;
		f = to_find;
		while (*f && *f == *s)
		{
			f++;
			s++;
		}
		if (*f == '\0')
		{
			st = s - sizes;
			return (st);
		}
		str++;
	}
	return (NULL);
}
