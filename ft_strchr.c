/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/16 19:51:09 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 20:19:00 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
char	*ft_strchr(const char *s, int c)
{
	unsigned int	i;
	char			cc;

	cc = (char) c;
	i = 0;
	while (s[i])
	{
		if (s[i] == cc)
			return ((char *) &s[i]);
		i++;
	}
	if (s[i] == cc)
		return ((char *) &s[i]);
	return (NULL);
}
*/

char	*ft_strchr(const char *s, int c)
{
	char			*s2;
	unsigned int	i;
	char			ch;

	s2 = (char *)s;
	i = 0;
	ch = (char)c;
	while (s2[i])
	{
		if (ch == s[i])
			return (&s2[i]);
		i++;
	}
	if (s[i] == ch)
		return (&s2[i]);
	return (NULL);
}

/*
int	main(void)
{
	char		str[] = "Hello Friend";
	const char	*p1 = str;
	int			to_find1;
	int			to_find2;
	int			to_find3;
	int			to_find4;
	int			to_find5;
	char		*result;
	char		*result2;
	char		*result3;
	char		*result4;
	char		*result5;

	printf("%ld\n", ft_strlen(p1));
	to_find1 = 72;
	to_find2 = 130;
	to_find3 = 97;
	to_find4 = 107;
	to_find5 = 111;
	result = ft_strchr(p1, to_find1);
	result2 = ft_strchr(p1, to_find2);
	result3 = ft_strchr(p1, to_find3);
	result4 = ft_strchr(p1, to_find4);
	result5 = ft_strchr(p1, to_find5);
	printf("Char to find %c ,char found %ld :",to_find1, result - p1);
	printf("Char to find %c ,char found %ld :",to_find2, result2 - p1);
	printf("Char to find %c ,char found %ld :",to_find3, result3 - p1);
	printf("Char to find %c ,char found %ld :",to_find4, result4 - p1);
	printf("Char to find %c ,char found %ld :",to_find5, result5 - p1);
	return (0);
}
*/
