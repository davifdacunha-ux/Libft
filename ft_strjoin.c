/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgonca <davgonca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 13:41:53 by davgonca          #+#    #+#             */
/*   Updated: 2026/05/05 18:28:09 by davgonca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	char	*dest;
	size_t	total;
	size_t	j;

	i = -1;
	j = 0;
	total = ft_strlen(s1) + ft_strlen(s2);
	dest = malloc(total + 1);
	if (!dest)
		return (NULL);
	while (++i < ft_strlen(s1))
		dest[i] = s1[i];
	while (i < total)
		dest[i++] = s2[j++];
	dest[i] = '\0';
	return (dest);
}
