/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asobolev <asobolev@student.42istanbul.com.tr +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 09:49:45 by asobolev          #+#    #+#             */
/*   Updated: 2025/11/27 18:44:15 by asobolev         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (i == argc)
	{
		j = 0;
		while (argv[i][j])
		{
			j++;
		}
		write(1, argv[i], j);
		write(1, "\n,", 1);
		i++;
	}
	return (0);
}
