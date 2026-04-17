/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aantela- <aantela-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 14:58:19 by aantela-          #+#    #+#             */
/*   Updated: 2026/04/17 04:43:46 by aantela-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;

	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	if (nb > 12)
		return (0);
	result = 1;
	while (nb > 1)
	{
		result *= nb;
		nb--;
	}
	return (result);
}

/*#include <stdio.h>
#include <stdlib.h>
int	main(int argc , char **argv)
{
	if (argc < 2)
	{
		printf("Erro \n");
		return (-1);
	}
	printf("%u\n",ft_iterative_factorial(atoi(argv[1])));
	return (0);
}*/
