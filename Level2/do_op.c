/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 09:28:46 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 10:13:43 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_atoi(char *str)
{
    int i;
    int re;
    int sign;

    i = 0;
    re = 0;
    sign = 1;

    if (str[i] == '+')
        i++;
    else if (str[i] == '-')
    {
        sign = -1;
        i++;
    }

    while (str[i] >= '0' && str[i] <= '9')
    {
        re = (re * 10) + (str[i] - '0');
        i++;
    }
    return (re * sign);
}
int operacao(int s1, char sign, int s2)
{
    int res;
   if (sign == '+')
    res = s1 + s2;
    else if (sign == '-')
        res = s1 - s2;
    else if (sign == '/')
        res = s1 / s2;
    else if (sign == '*')
        res = s1 * s2;
    else
        return (0);
 return(res);
}
int main (int argc, char **argv)
{
    int s1;
    int s2;
     if (argc == 4)
    {
        s1 = ft_atoi(argv[1]);
        s2 = ft_atoi(argv[3]);
        printf("%d\n", operacao(s1, argv[2][0], s2));
    }
    return(0);
}