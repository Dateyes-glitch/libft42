/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/16 17:42:53 by kforfoli          #+#    #+#             */
/*   Updated: 2023/12/03 20:28:13 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int x)
{
	if (x >= 0 && x <= 127)
	{
		if (x == 0)
			return (x + 1);
		return (x);
	}
	return (0);
}
/*
int	main(void)
{
	printf("%d\n",ft_isascii(2));
	printf("%d\n", ft_isascii(5));
	printf("%d\n", ft_isascii(200));
	printf("%d\n", ft_isascii(127));
	printf("%d\n", ft_isascii(120));
	return 0;
}
*/
