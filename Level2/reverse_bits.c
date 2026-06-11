/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_bits.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 14:06:36 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 14:42:50 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned char reverse_bits(unsigned char octet)
{
    unsigned char result;
    int i;

    i = 8;
    result = 0;

    while(i-- > 0)
    {
        result = result * 2 + (octet%2);
        octet = octet /2;
    }
    return (result);
}