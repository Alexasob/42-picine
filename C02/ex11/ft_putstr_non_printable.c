/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asobolev <asobolev@student.42istanbul.com.tr +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 13:45:01 by asobolev          #+#    #+#             */
/*   Updated: 2025/11/25 04:52:35 by asobolev         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
void	ft_putstr_non_printable(char *str)
{
	unsigned char	c;
	unsigned char	hex[2];

	while (*str)
	{
		c = (unsigned char)*str;
		if (c >= 32 && c <= 126)
		{
			write(1, str, 1);
		}
		else
		{
			write(1, "\\", 1);
			hex[0] = "0123456789abcdef"[c / 16];
			hex[1] = "0123456789abcdef"[c % 16];
			write(1, hex, 2);
		}
		str++;
	}
}
int main ()
{
	
	printf("%d",(unsigned char)(-16));
}