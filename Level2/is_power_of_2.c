/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_power_of_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 11:38:03 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 11:45:11 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int is_power_of_2(unsigned int n)
{
    if (n == 1)
        return (1);
    if ((n < 1) || (n % 2 != 0))
        return (0);
    return(is_power_of_2(n/2));
}

#include <stdio.h>
int main(void)
{
    printf("Result : %d\n", is_power_of_2(9));
}