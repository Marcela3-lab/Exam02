/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrev.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 11:17:12 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 11:27:10 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char *ft_strrev(char *str)
{
    int len;
    int i;
    char tmp;

    len = 0;
    while(str[len])
        len++;
    i = 0;
    len -= 1;

    while(len > i)
    {
        tmp = str[i];
        str[i] =str[len];
        str[len] = tmp;
        i++;
        len--;
    }
    return (str);
}

#include <stdio.h>

int main(void)
{
    char s[] = "Hello??";
    ft_strrev(s);
    printf("%s\n",s);
    return(0);
}