/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 10:21:03 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 10:24:55 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_strcmp(char *s1, char *s2)
{
    int i;
    
    i = 0;
    while(s1[i] == s2[i] && (s1[i] != '\0' || s2[i] != '\0'))
        i++;
    return(s1[i] - s2[i]);
}

#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc == 3)
        printf("%d\n", ft_strcmp(argv[1],argv[2]));
        return (0);
}