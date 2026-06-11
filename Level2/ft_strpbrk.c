/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strpbrk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 11:05:28 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 11:15:40 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char *ft_strpbrk(const char *s1, const char *s2)
{
    int i;
    int j;
    
    if (!s1 || !s2)
        return (0);
    i = 0;
    
    while(s1[i])
    {
        j = 0;
        while (s2[j])
        {
            if (s1[i] == s2[j])
                return((char *)&s1[i]);
            j++;
        }
        i++;
    }
    return (0);
}

#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    char *str1 = "Hello!";
    char *search = "e!";
    char *str2 = strpbrk(str1, search);
    char *str3 = ft_strpbrk(str1, search);

    printf("Original: %s\n", str2);
    printf("MY FUNCTION: %s\n", str3);
    
    return 0;
    
}