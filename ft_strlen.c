/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/16 19:39:36 by kforfoli          #+#    #+#             */
/*   Updated: 2023/12/05 15:16:03 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
/*
int	main(void)
{
	char	str[] = "Hellof";
	char	str1[20] = "Hellosd";
	char	str2[] = "Hellodfg";
	char	str3[] = "Hellodfgh";
	char	str4[] = "Hellodfghj";

	printf("%zu\n", ft_strlen(str));
	printf("%zu\n", ft_strlen(str1));
	printf("%zu\n", ft_strlen(str2));
	printf("%zu\n", ft_strlen(str3));
	printf("%zu\n", ft_strlen(str4));
	return (0);
}
*/
