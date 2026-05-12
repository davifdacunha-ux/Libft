/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgonca <davgonca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 18:44:45 by davgonca          #+#    #+#             */
/*   Updated: 2026/05/05 18:44:48 by davgonca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	count(int n)
{
	int		i;
	long	num;

	i = 0;
	num = n;
	if (num == 0)
		return (1);
	if (num < 0)
	{
		i++;
		num = -num;
	}
	while (num > 0)
	{
		num = (num / 10);
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	long	num;
	char	*str;
	int		size;

	num = n;
	size = count(num);
	str = malloc(sizeof(char) * (size + 1));
	if (!str)
		return (NULL);
	str[size] = '\0';
	if (num == 0)
		str[0] = '0';
	if (num < 0)
	{
		str[0] = '-';
		num = -num;
	}
	size--;
	while (num > 0)
	{
		str[size] = (num % 10) + 48;
		num = (num / 10);
		size--;
	}
	return (str);
}
