/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/11 21:44:55 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 21:45:30 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}

/*
int	main(void)
{
	char	input[] = "Hello im Sandy";

	printf("Original string:%s\n",input);
	ft_striteri(input, &modify_char);
	printf("Converted string: %s\n", input);
	//printf("Hello World");
	return (0);
}
*/
