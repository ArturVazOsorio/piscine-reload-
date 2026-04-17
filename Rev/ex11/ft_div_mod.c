/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aantela- <aantela-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 14:52:31 by aantela-          #+#    #+#             */
/*   Updated: 2026/04/14 14:56:54 by aantela-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*#include <stdio.h>
int	main(void)
{
	int	div;
	int	mod;

	ft_div_mod(125, 5, &div, &mod);
	printf("resultado divisao %d.\n", div);
	printf("resto da divisao %d.\n", mod);
	return	(0);
}*/
