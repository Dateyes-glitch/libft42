/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/03 20:30:00 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/08 19:23:58 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int x)
{
	if (x >= 32 && x < 127)
		return (x);
	else
		return (0);
}
/*
int	main(void)
{
	printf("%d\n", ft_isprint(21));
	printf("%d\n", ft_isprint(35));
	printf("%d\n", ft_isprint(233));
	printf("%d\n", ft_isprint(20));
	printf("%d\n", ft_isprint(127));
	return 0;

}
*/
