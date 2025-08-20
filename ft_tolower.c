/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/16 19:24:59 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/08 22:22:28 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int x)
{
	if (x >= 65 && x <= 90)
		return (x + 32);
	return (x);
}
/*
int	main(void)
{
	printf("65%d\n", ft_tolower(65));
	printf("87%d\n", ft_tolower(87));
	printf("98%d\n", ft_tolower(98));
	printf("43%d\n", ft_tolower(43));
	printf("90%d\n", ft_tolower(90));
	return (0);
}
*/
