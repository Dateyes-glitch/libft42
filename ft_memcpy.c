/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/26 20:18:57 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/08 20:03:35 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*dest2;
	unsigned char	*src3;
	size_t			i;

	if (dest == (void *)0 && src == (void *)0)
		return (dest);
	dest2 = (unsigned char *)dest;
	src3 = (unsigned char *)src;
	i = 0;
	while (n > i)
	{
		dest2[i] = src3[i];
		i++;
	}
	return ((void *)dest);
}
