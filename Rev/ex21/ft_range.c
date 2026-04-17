/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aantela- <aantela-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 13:48:51 by aantela-          #+#    #+#             */
/*   Updated: 2026/04/16 14:02:23 by aantela-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	len;
	int	*range;
	int	i;

	if (min >= max)
		return (NULL);
	len = max - min;
	range = (int *)malloc(sizeof(int) * len);
	if (!range)
		return (NULL);
	i = 0;
	while (i < len)
	{
		range[i] = min + i;
		i++;
	}
	return (range);
}
/*#include <stdio.h>

int main(void)
{
    int *res;
    int min = 5;
    int max = 10;
    int i = 0;

    res = ft_range(min, max);
    if (!res)
    {
        printf("Erro na alocação ou min >= max\n");
        return (1);
    }
    while (i < (max - min))
    {
        printf("Posição [%d]: %d\n", i, res[i]);
        i++;
    }
    free(res);
    return (0);
}*/
