/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkyaw <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 23:41:55 by tkyaw             #+#    #+#             */
/*   Updated: 2025/11/29 03:56:14 by tkyaw            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "unistd.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*ptr;
	unsigned char	*ptr1;

	if (!dst && !src)
		return (NULL);
	ptr = (unsigned char *)src;
	ptr1 = (unsigned char *)dst;
	i = 0;
	while (i < n)
	{
		ptr1[i] = ptr[i];
		i++;
	}
	return (dst);
}
