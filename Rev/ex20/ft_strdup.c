/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aantela- <aantela-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:00:49 by aantela-          #+#    #+#             */
/*   Updated: 2026/04/16 13:47:50 by aantela-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>

size_t	ft_strlen(const char *str)
{
	const char	*i;

	i = str;
	while (*i)
		i++;
	return (i - str);
}

char	*ft_strcpy(char *dest, const char *src)
{
	char	*store;

	store = dest;
	while (*src)
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';
	return (store);
}

char	*ft_strdup(const char *src)
{
	char	*duplicate;
	size_t	len;

	if (!src)
		return (NULL);
	len = ft_strlen(src);
	duplicate = malloc(sizeof(char) * (len + 1));
	if (!duplicate)
		return (NULL);
	ft_strcpy(duplicate, src);
	return (duplicate);
}

/*int main(void)
{
    char src[] = "Hello World!";
    char *str;

    printf("%s.\n", src);
    printf("%p.\n", src);
    str = ft_strdup(src);
    if (str != NULL)
    {
        printf("%s.\n", str);
        printf("%p.\n", str);
        free(str);
    }
    return (0);
}*/
