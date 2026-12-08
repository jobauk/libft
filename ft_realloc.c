/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_realloc.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: jaukes <jaukes@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/08 22:17:13 by jaukes        #+#    #+#                 */
/*   Updated: 2026/12/08 22:20:59 by jaukes        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_realloc(void *p, size_t new, size_t old)
{
	void	*newptr;

	if (!p)
		return (malloc(new));
	if (new <= old)
		return (p);
	newptr = malloc(new);
	if (!newptr)
		return (NULL);
	ft_memcpy(newptr, p, old);
	free(p);
	return (newptr);
}
