/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   "ft_strnlen.c"                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: "jaukes" <"jaukes@student.codam.nl">         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/12/09 12:58:38 by "jaukes"      #+#    #+#                 */
/*   Updated: 2026/12/09 12:59:54 by jaukes        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

size_t	ft_strnlen(const char *s, size_t maxlen)
{
	size_t	n;

	n = 0;
	while (*s++ && maxlen--)
		n++;
	return (n);
}
