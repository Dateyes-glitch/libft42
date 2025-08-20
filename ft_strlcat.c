/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/08 22:10:56 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 19:36:06 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d_len;
	size_t	s_len;

	s_len = ft_strlen(src);
	d_len = ft_strlen(dst);
	if (d_len >= size)
		d_len = size;
	if (d_len == size)
		return (size + s_len);
	if (s_len < size - d_len)
		ft_memcpy(dst + d_len, src, s_len + 1);
	else
	{
		ft_memcpy(dst + d_len, src, size - d_len - 1);
		dst[size - 1] = '\0';
	}
	return (d_len + s_len);
}
/*
size_t ft_strlcat(char *dst, const char *src, size_t size) {
    size_t d_len;
    size_t s_len;

    s_len = ft_strlen(src);
    d_len = ft_strlen(dst);

    if (d_len >= size)
        d_len = size;

    if (d_len == size)
        return (size + s_len);

    if (s_len < size - d_len)
        ft_memcpy(dst + d_len, src, s_len + 1);
    else {
        ft_memcpy(dst + d_len, src, size - d_len - 1);
        dst[size - 1] = '\0';
    }

    return (d_len + s_len);
}
*/

/*size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d_len;
	size_t	s_len;
	size_t	rem_size;
	size_t	i;

	d_len = ft_strlen(dst);
	s_len = ft_strlen(src);
	if (size <= d_len)
	{
		return (d_len + s_len);
	}
	rem_size = size > d_len ? size - d_len - 1 : 0;
	i = 0;
	while (i < rem_size && src[i] != '\0')
	{
		dst[d_len + i] = src[i];
		i++;
	}
	dst[d_len + i] = '\0';
	return (d_len + s_len);
}*/
/*
size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	rv;
	size_t	x;
	int		i;

	rv = ft_strlen(dst) + ft_strlen(src);
	i = 0;
	x = ft_strlen(dst);
	if (size > 0)
	{
		while (x < (size - 1) && src[i])
		{
			dst[x] = src[i];
			x++;
			i++;
		}
		dst[x] = '\0';
	}
	return (rv);
}
*/
