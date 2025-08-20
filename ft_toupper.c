/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/16 19:18:14 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/08 22:20:28 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int x)
{
	if (x >= 'a' && x <= 'z')
		return (x - 32);
	return (x);
}
/*
int	main(void)
{
	printf("65%d\n", ft_toupper(65));
	printf("43%d\n", ft_toupper(43));
	printf("67%d\n", ft_toupper(67));
	printf("97a%d\n", ft_toupper(97));
	printf("100d%d\n", ft_toupper(100));
}
*/
