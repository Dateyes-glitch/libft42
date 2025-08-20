/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/03 21:13:37 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 21:45:46 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int value, size_t num)
{
	unsigned char	*ptr_ptr;
	size_t			i;

	ptr_ptr = (unsigned char *)ptr;
	i = 0;
	while (num > 0)
	{
		ptr_ptr[i] = (unsigned char)value;
		i++;
		num--;
	}
	return ((void *)ptr);
}
/*
int	main(void)
{
	char	buffer[20];
	char	*ptr;

	ptr = (char *)ft_memset(buffer,'S',10);
	//ft_memset(buffer, 'S', 20);
	for (int i = 0; i <=20; i++)
		printf("%c",ptr[i]);
	return (0);
}
*/
