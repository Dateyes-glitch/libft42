/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/11 21:44:11 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 22:47:12 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*concat;
	size_t	i;
	size_t	j;

	concat = malloc(sizeof(*concat) * ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!concat)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		concat[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		concat[i + j] = s2[j];
		j++;
	}
	concat[i + j] = '\0';
	return (concat);
}

/*
int	main(void)
{
	const char	*str1 = "Hello, ";
	const char	*str2 = "world!";
	char		*result;

	// Call ft_strjoin to concatenate str1 and str2
	result = ft_strjoin(str1, str2);
	if (result == NULL)
	{
		// Handle memory allocation failure
		fprintf(stderr, "Memory allocation failed.\n");
		return (EXIT_FAILURE);
	}
	// Print the concatenated string
	printf("Concatenated string: %s\n", result);
	// Don't forget to free the allocated memory
	free(result);
	return (EXIT_SUCCESS);
}
*/
