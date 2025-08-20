/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/03 18:34:39 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 21:42:16 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isspace(int s);

int	ft_atoi(const char *str)
{
	int	result;
	int	sign;
	int	i;

	result = 0;
	sign = 1;
	i = 0;
	while (ft_isspace(str[i]))
		i++;
	if (str[i] == '+' && str[i + 1] != '-')
		i++;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i] && str[i] >= '0' && str[i] <= '9')
	{
		result *= 10;
		result += str[i] - 48;
		i++;
	}
	result *= sign;
	return (result);
}

static int	ft_isspace(int s)
{
	if (s == 9 || s == 10 || s == 11 || s == 12 || s == 13 || s == 32)
		return (1);
	return (0);
}

/*
int	main(void)
{
	const char	*string = "---00989850aa556";
	int			result;

	result = ft_atoi(string);
	printf("Normal string: %s\n, atoi res: %d\n", string, result);
	return (0);
}
*/
