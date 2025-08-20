/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/28 15:15:30 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 21:42:37 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *str1, const void *str2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;

	p1 = (const unsigned char *)str1;
	p2 = (const unsigned char *)str2;
	while (n-- > 0)
	{
		if (*p1 != *p2)
			return (*p1 - *p2);
		p1++;
		p2++;
	}
	return (0);
}

/*
int	main(void)
{
	char    str1[] = "Hello";
	char    str2[] = "Hello";
	char    str3[] = "Hallo";
	char    str4[] = "hello";
	char    str5[] = "Hey";
	printf("str1=str2=0: %d\n", ft_memcmp(str1, str2, 5));
	printf("str2<str1 greater than zero: %d\n", ft_memcmp(str1, str3,3));

	return (0);
}*/
