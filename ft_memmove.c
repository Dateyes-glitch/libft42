/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/28 14:53:26 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 19:25:16 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	if (d < s)
	{
		while (n--)
			*d++ = *s++;
	}
	else
	{
		d += n;
		s += n;
		while (n--)
			*(--d) = *(--s);
	}
	return (dest);
}
/*void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*dest_p;
	unsigned char	*src_p;
	size_t			i;
	char			*dest_p;
	char			*src_p;

	if(!dest && !src)
		return (NULL);
	dest_p = (unsigned char *)dest;
	src_p = (unsigned char *)src;
	i = 0;
	if(dest_p > src_p)
	{
		while (n-- > 0)
		{
			//n--;
			dest_p[n] = src_p[n];
		}
	}
	else
	{
		while (i++ < n)
		{
			//i++;
			dest_p[i] = src_p[i];
		}
	}
	return (dest);
}*/
/*
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	dest_p = (char *)dest;
	src_p = (char *)src;
	while (n > 0)
	{
		dest_p[n - 1] = src_p[n - 1];
		n--;
	}
	dest_p[n] = src_p[n];
	return (dest);
}
*/
/*
int	main(void)
{
	char	str[] = "Hellomynameis";
	char	str2[] = "Hellomynameis";
	int		i;
	char	*dest;
	char	*dest2;

	i = 3;
	dest = &str[i];
	dest2 = &str2[i];
	ft_memmove(dest, str, 5);
	printf("%s\n",dest);
	memmove(dest2, str2, 5);
	printf("%s\n", dest2);
	return (0);
}
*/
