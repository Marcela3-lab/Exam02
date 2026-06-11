/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcspn.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 10:26:09 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 10:46:06 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
//ta errada
size_t ft_strcspn(const char *s, const char *reject)
{
    size_t len;
    size_t i;

    i = 0;
    len = 0;

    while (s[i] != '\0')
    {
        if (s[i] == reject[i])
        {
            len++;
            i++;
        }
        else
            i++;
    }
    return(len);
}

int main(int argc, char **argv)
{
    if (argc == 3)
        printf("%lu", ft_strcspn(argv[1], argv[2]));
    printf("\n");
    return(0);
}