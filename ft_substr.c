/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/11 21:51:07 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 23:00:05 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	i;

	i = 0;
	if (!s || start >= ft_strlen(s))
	{
		substr = (char *)malloc(1);
		if (!substr)
			return (NULL);
		substr[0] = '\0';
		return (substr);
	}
	if (len > ft_strlen(s + start))
		len = ft_strlen(s + start);
	substr = (char *)malloc((len + 1) * sizeof(char));
	if (!substr)
		return (NULL);
	while (i < len)
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}
/*
char	*ft_substr(const char   *s, unsigned int    start, size_t   len)
{
	char	*substr;
	size_t	i;

	//size_t	j;
	i = 0;
	//j = 0;
	if (!s || (start >= ft_strlen(s)) || ((start + len) >= ft_strlen(s))
		|| len == 0)
	{
		substr = (char *)malloc(1);
		if (!substr)
			return (NULL);
		substr[0] = '\0';
		return (substr);
	}
	//len = (len > ft_strlen(s + start)) ? ft_strlen(s + start) : len;
	substr = (char *)malloc((len + 1)*sizeof(char));
	if(!substr)
		return (NULL);
	while (i < len)
	{
		substr[i] = s[start];
		start++;
		i++;
	}
	substr[i] = '\0';
	return (substr);
}
*/
/*int main()
{
	const char *originalString = "Hello, World!";
	unsigned int start = 7;
	size_t len = 5;

	char *result = ft_substr(originalString, start, len);

	if (result != NULL) {
		printf("Original String: %s\n", originalString);
		printf("Substring: %s\n", result);

		// Remember to free the allocated memory
		free(result);
	} else {
		printf("Invalid input parameters. Substring creation failed.\n");
	}

	return (0);
}*/
