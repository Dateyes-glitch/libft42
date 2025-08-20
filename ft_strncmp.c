/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/23 17:38:22 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 20:22:15 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char	*str1, const char	*str2, size_t	n)
{
	unsigned char	*p_str1;
	unsigned char	*p_str2;
	size_t			i;

	p_str1 = (unsigned char *)str1;
	p_str2 = (unsigned char *)str2;
	i = 0;
	while ((p_str1[i] || p_str2[i]) && i < n)
	{
		if (p_str1[i] == p_str2[i])
			i++;
		else
			return (p_str1[i] - p_str2[i]);
	}
	return (0);
}
/*
int	main(void)
{
	char	arr1[]= "Hello";
	char	arr2[]="HelloM";
	char	arr3[]= "HE";
	//char	arr4[]= "My";
	const char	*p_arr1 = arr1;
	const char	*p_arr2 = arr2;
	const char	*p_arr3 = arr3;
	//const char	*p_arr4 = arr4;
	int	result1=ft_strncmp(p_arr1,p_arr2,7);
	int	result2=ft_strncmp(p_arr1,p_arr2,5);
	int	result3=ft_strncmp(p_arr1,p_arr3,4);
	printf("arr2>arr1: %d\n", result1);
	printf("arr1=arr2:%d\n", result2);
	printf("arr1>arr2: %d\n", result3);
	return 0;
}
*/
