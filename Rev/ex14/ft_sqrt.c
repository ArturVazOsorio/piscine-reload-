/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aantela- <aantela-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 15:47:22 by aantela-          #+#    #+#             */
/*   Updated: 2026/04/14 15:48:37 by aantela-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_search(int nb, long low, long high)
{
	long	mid;
	long	sqt;

	mid = 0;
	sqt = 0;
	if (low > high)
	{
		return (0);
	}
	mid = (low + high) / 2;
	sqt = mid * mid;
	if (sqt == nb)
	{
		return (mid);
	}
	if (sqt < nb)
	{
		return (ft_search(nb, mid + 1, high));
	}
	else
	{
		return (ft_search(nb, low, mid - 1));
	}
}

int	ft_sqrt(int nb)
{
	if (nb < 0)
	{
		return (0);
	}
	if (nb == 1 || nb == 0)
	{
		return (nb);
	}
	return (ft_search(nb, 1, nb));
}
/*#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		printf("%d.\n",ft_sqrt(atoi(argv[1])));
		return (0);
	}
	return (0);
}*/
