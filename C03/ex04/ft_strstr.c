/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asobolev <asobolev@student.42istanbul.com.tr +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:18:24 by asobolev          #+#    #+#             */
/*   Updated: 2025/11/25 17:13:02 by asobolev         ###   ########.tr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>
char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (to_find[i] == '\0' )
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		while (str [i + j] == to_find[j] && to_find[j])
		{	
			j++;
		}
		if (to_find[j] == '\0')
			return (&str[i]);
		i++;
	}
	return (0);
}
int main()
{
	char str[]="alihaalixx";
	char to_find[]="alix";
	printf("%s",ft_strstr(str,to_find));
}
