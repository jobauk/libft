/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   "ft_strndup.c"                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: "jaukes" <"jaukes@student.codam.nl">         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/09 12:56:22 by "jaukes"      #+#    #+#                 */
/*   Updated: 2026/12/09 13:01:42 by jaukes        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

char	*ft_strndup(const char *s, size_t n)
{
	size_t	len;
	char	*ptr;

	len = ft_strnlen(s, n);
	ptr = malloc(sizeof(*ptr) * (len + 1));
	if (!ptr)
		return (NULL);
	ft_memcpy(ptr, s, len);
	ptr[len] = 0;
	return (ptr);
}
