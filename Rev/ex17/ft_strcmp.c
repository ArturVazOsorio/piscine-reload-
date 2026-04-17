/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aantela- <aantela-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 13:51:50 by aantela-          #+#    #+#             */
/*   Updated: 2026/04/16 13:48:24 by aantela-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while ((s1[i] || s2[i]) && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

/*#include <string.h>
#include <stdio.h>

int	main(int argc,char **argv)
{
	if (argc == 3)
	{
		printf("%d.\n",ft_strcmp(argv[1], argv[2]));
		printf("%d.\n",strcmp (argv[1], argv[2]));
		return(1);
	}
	return (0);
}*/
