/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 10:46:55 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 10:53:46 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
int ft_strlen(char *src)
{
    int i;
    
    i = 0;
    while(src[i] != '\0')
        i++;
    return i;
}
char *ft_strdup(char *src)
{
    char *res;
    int size;
    int i;

    i = 0;
    size = ft_strlen(src);
    res = malloc(size + 1 * sizeof(char *));
    
    while (src[i] != '\0')
    {
        res[i] = src[i];
        i++;
    }
    res[i] = '\0';
    return(res);
}

int main (int argc, char **argv)
{
    if (argc == 2)
        ft_strdup(argv[1]);
    printf("%s",ft_strdup(argv[1]));
    return 0;
}