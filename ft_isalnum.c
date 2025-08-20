/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/03 20:23:32 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/09 16:00:27 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

int	ft_isalnum(int x)
{
	if (ft_isalpha(x) + ft_isdigit(x) == 0)
		return (0);
	return (1);
}
/*
int     main(void)
{
        printf("%d\n", ft_isalnum(97));
        printf("%d\n", ft_isalnum(100));
        printf("%d\n", ft_isalnum(75));
        printf("%d\n", ft_isalnum(0));
        return 0;
}
*/

//without libft
/*int	ft_isalnum(int x)
{
	if (ft_isalpha(x) + ft_isdigit(x) == 0 )
		return 0;
	return 1;
}

int	main(void)
{
	printf("%d\n", ft_isalnum(97));
	printf("%d\n", ft_isalnum(100));
	printf("%d\n", ft_isalnum(75));
	printf("%d\n", ft_isalnum(0));
	return 0;
}*/
/*int	ft_isalnum(int x)
{
	if((x >= 'A' && x <= 'Z') || (x >= 'a' && x <= 'z') || (x >= '0' && x <= '9'))
		return x;
	return 0;
}

int	main(void)
{
	printf("%d\n",ft_isalnum(97));
	printf("%d\n", ft_isalnum(100));
	printf("%d\n", ft_isalnum(75));
	printf("%d\n", ft_isalnum(49));
	printf("%d\n", ft_isalnum(59));
	return (0);
}
*/
