/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aantela- <aantela-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 04:01:43 by aantela-          #+#    #+#             */
/*   Updated: 2026/04/17 04:01:48 by aantela-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_display_file.h"
#include <unistd.h>
#include <fcntl.h>

void	putstr_err(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	write(2, s, i);
	write(2, "\n", 1);
}

int	main(int ac, char **av)
{
	int		fd;
	ssize_t	r;
	char	buf[BUF_SIZE];

	if (ac != 2)
	{
		if (ac < 2)
			putstr_err("File name missing.");
		else
			putstr_err("Too many arguments.");
		return (1);
	}
	fd = open(av[1], O_RDONLY);
	if (fd < 0)
		return (putstr_err("Cannot read file."), 1);
	r = read(fd, buf, BUF_SIZE);
	while (r > 0)
	{
		if (write(1, buf, r) < 0)
			return (close(fd), putstr_err("Cannot write to stdout!"), 1);
		r = read(fd, buf, BUF_SIZE);
	}
	close(fd);
	return (0);
}
