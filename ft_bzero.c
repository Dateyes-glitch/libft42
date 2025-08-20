/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/25 18:26:36 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/09 20:24:20 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <strings.h>

void	ft_bzero(void	*s, size_t	n)
{
	ft_memset(s, 0, n);
}
/*
int	main(void)
{
	char	str[] = "Hello my name is Sandy";
	
	ft_bzero(str, 5);
	//bzero(str,5);

	printf("%s\n",str);
	ft_bzero(str, 0);
	printf("%s\n",str);
	return 0;
}*/
