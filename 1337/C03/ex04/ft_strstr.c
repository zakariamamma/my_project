/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmamma <zmamma@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 08:50:58 by zmamma            #+#    #+#             */
/*   Updated: 2026/12/07 09:10:40 by zmamma           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	char	*s;
	char	*f;
	if (*to_find == '\0')
		return (str);
	while (*str)
	{
 		s = str;
                f = to_find;
                while (*s && *f && (*s == *f))
                {
                        s++;
                        f++;
                }
                if (*f == '\0')
                        return (str);
                str++;
        }
        return (0);
}
