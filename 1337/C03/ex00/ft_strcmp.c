/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmamma <zmamma@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:38:27 by zmamma            #+#    #+#             */
/*   Updated: 2026/11/19 20:07:45 by zmamma           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while ((s1[i] == s2[i]) && (s1[i] && s2[i]))
	{
		if (s1[i] == s2[i])
			i++;
	}
	return ((unsigned char )s1[i] - (unsigned char )s2[i]);
}
/*
first #include <stdio.h>
int	main(void)
{
	char	*str1;
	char	*str2;
	int		result;

	str1 = "ab";
	str2 = "abc";
	result = ft_strcmp(str1, str2);
	printf("%d\n", result);
	return (0);
}*/
