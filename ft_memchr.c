/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/23 21:26:53 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 20:24:29 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*s1;
	size_t			i;
	unsigned char	ch;

	s1 = (unsigned char *)s;
	i = 0;
	ch = (unsigned char)c;
	while (n > i)
	{
		if (s1[i] == ch)
			return ((void *)s1 + i);
		else
			i++;
	}
	return (NULL);
}
	// void	*s1;
	// char	*s2;
	// s1 = (void *)s;
	// s2 = (char *)s1;