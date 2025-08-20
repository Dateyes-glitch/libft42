/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/11 21:46:27 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 21:51:38 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(const char *s, char (*f)(unsigned int, char))
{
	char			*res;
	unsigned int	i;

	i = 0;
	res = malloc(ft_strlen(s) + 1);
	if (!res)
		return (NULL);
	while (s[i])
	{
		res[i] = (*f)(i, s[i]);
		i++;
	}
	res[i] = '\0';
	return (res);
}

/*
int	main(void)
{
	const char	*input = "Hello im Sandy";
	char		*result;

	result = ft_strmapi(input, &modify_char);
	if (result)
	{
		printf("Original String: %s\n", input);
		printf("Modified String: %s\n", result);
		free(result);
	}
	else
		printf("Memory alloc failed\n");
	//printf("Hello World");
	return (0);
}
*/
