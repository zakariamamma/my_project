/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmamma <zmamma@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 19:38:07 by zmamma            #+#    #+#             */
/*   Updated: 2026/11/19 20:01:18 by zmamma           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && (s1[i] == s2[i]) && (s1[i] && s2[i]))
	{
		i++;
	}
	return ((unsigned char )s1[i] - (unsigned char )s2[i]);
}

int	main(void)
{
	int	result;

	result = ft_strncmp("abcdefg", "abcdefj", 6);
	printf("%d\n", result);
	return (0);
}
