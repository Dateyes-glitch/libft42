/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/15 19:07:56 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/15 19:08:01 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_char_set_it(char find, char const *set)
{
	while (*set)
	{
		if (*set == find)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimmedstr;
	size_t	i;
	size_t	start;
	size_t	end;

	start = 0;
	while (s1[start] && ft_char_set_it(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_char_set_it(s1[end - 1], set))
		end--;
	trimmedstr = (char *)malloc(sizeof(*s1) * (end - start + 1));
	if (!trimmedstr)
		return (NULL);
	i = 0;
	while (start < end)
		trimmedstr[i++] = s1[start++];
	trimmedstr[i] = 0;
	return (trimmedstr);
}
