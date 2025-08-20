/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/05 12:22:28 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 21:40:09 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*point;
	size_t			counter;

	counter = 0;
	point = malloc(count * size);
	if (!point)
		return (NULL);
	while (point[counter])
	{
		point[counter++] = 0;
	}
	return (point);
}

/*
int	main(void)
{
	int	*arr;

	arr = (int *)ft_calloc(5, sizeof(int));
	if (arr == NULL)
	{
		printf("Memory allocation failed :(");
	}
	printf("Initialized array: ");
	for (size_t i = 0; i < 5; i++)
	{
		printf("%d", arr[i]);
	}
	printf("\n");
	return (0);
}
*/
