/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kforfoli <kforfoli@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/08 22:58:27 by kforfoli          #+#    #+#             */
/*   Updated: 2024/01/11 21:46:09 by kforfoli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*p4s;
	int		i;
	char	ch;

	p4s = (char *)s;
	i = ft_strlen(s);
	ch = (char)c;
	while (i > 0)
	{
		if (s[i] == ch)
			return (&p4s[i]);
		i--;
	}
	if (s[i] == ch)
		return (&p4s[i]);
	return (NULL);
}

/*
int	main(void)
{
	char		str[] = "Hello my name is Sandy";
	const char	*p4s2 = str;
	int			char_one;
	int			char_two;
	int			char_three;
	int			char_four;
	int			char_five;
	char		*result_one;
	char		*result_two;
	char		*result_three;
	char		*result_four;
	char		*result_five;

	char_one = 111;
	char_two = 100;
	char_three = 130;
	char_four = 101;
	char_five = 73;
	result_one = ft_strrchr(p4s2, char_one);
	result_two = ft_strrchr(p4s2, char_two);
	result_three = ft_strrchr(p4s2, char_three);
	result_four = ft_strrchr(p4s2, char_four);
	result_five = ft_strrchr(p4s2, char_five);
	if (!)
	printf("Character looking for : %c\nCharacter found: %ld\n", char_one,
		result_one - p4s2);
	printf("Character looking for : %c\nCharacter found: %ld\n", char_two,
		result_two - p4s2);
	printf("Character looking for : %c\nCharacter found: %ld\n", char_three,
		result_three - p4s2);
	printf("Character looking for : %c\nCharacter found: %ld\n", char_four,
		result_four - p4s2);
	printf("Character looking for : %c\nCharacter found: %ld\n", char_five,
		result_five - p4s2);
	return (0);
}
*/
