/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aantela- <aantela-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 14:45:49 by aantela-          #+#    #+#             */
/*   Updated: 2026/04/14 14:50:35 by aantela-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *b;
	*b = *a;
	*a = temp;
}
/*#include <stdio.h>
int	main(void)
{
	int x = 10;
	int y = 20;
	printf("%d x, y %d \n",x ,y);
	ft_swap(&x,&y);
	printf("%d x, y %d \n",x ,y);

}*/
