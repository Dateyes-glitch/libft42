/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/11 21:33:37 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 23:03:40 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t n)
{
	const char	*haystack_cpy;
	const char	*needle_cpy;
	size_t		i;
	size_t		j;

	if (ft_strlen(needle) == 0)
		return ((char *)haystack);
	while (*haystack && n >= ft_strlen(needle))
	{
		i = 0;
		j = 0;
		haystack_cpy = haystack;
		needle_cpy = needle;
		while (haystack_cpy[i] == needle_cpy[j] && needle_cpy[j]
			&& haystack_cpy[i])
		{
			i++;
			j++;
		}
		if (!needle_cpy[j])
			return ((char *)haystack);
		haystack++;
		n--;
	}
	return (NULL);
}
/*
int	main(void)
{
	const char	*haystack = "Hello World";
	const char	*needle = "World";
	char		*result;

	result = ft_strnstr(haystack, needle, ft_strlen(haystack));
	if (result)
		printf("Needle found at position: %ld\n", result - haystack);
	else
		printf("Needle not found\n");
	return (0);
}
*/
