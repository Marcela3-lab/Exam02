/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strspn.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 11:29:57 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 11:33:56 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t ft_strspn(const char *s, const char *accept)
{
    size_t i;
    size_t j;

    i = 0;
    j = 0;
    
    while(s[i] && accept[j])
    {
        if(s[i] == accept[j])
        {
            j = 0;
            i++;
        }
        else
            j++;
    }
    return(i);
}