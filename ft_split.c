/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgonca <davgonca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 16:20:18 by davgonca          #+#    #+#             */
/*   Updated: 2026/05/05 18:29:39 by davgonca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	countwords(const char *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
			words++;
		while (s[i] != c && s[i])
			i++;
	}
	return (words);
}

char	**freeall(char **f, int w)
{
	while (w >= 0)
	{
		free(f[w]);
		w--;
	}
	free(f);
	return (NULL);
}

char	**alloc(char **result, char c, char const *s)
{
	int	i;
	int	start;
	int	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		start = 0;
		while (s[i] == c)
			i++;
		if (!s[i])
			break ;
		while (s[i + start] != c && s[i + start])
			start++;
		result[word] = malloc(sizeof(char) * (start + 1));
		if (!result[word])
			return (freeall(result, word));
		start = 0;
		while (s[i] && s[i] != c)
			result[word][start++] = s[i++];
		result[word][start] = '\0';
		word++;
	}
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		count;

	if (!s)
		return (NULL);
	count = countwords(s, c);
	result = malloc(sizeof(char *) * (count + 1));
	if (!result)
		return (NULL);
	if (!alloc(result, c, s))
		return (NULL);
	result[count] = NULL;
	return (result);
}
