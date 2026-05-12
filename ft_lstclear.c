/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgonca <davgonca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 18:43:51 by davgonca          #+#    #+#             */
/*   Updated: 2026/05/05 18:43:54 by davgonca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next;
	t_list	*current;

	next = *lst;
	while (next != NULL)
	{
		current = next->next;
		ft_lstdelone(next, del);
		next = current;
	}
	*lst = NULL;
}
