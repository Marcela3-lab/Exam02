/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 12:47:13 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 12:48:46 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_bits(unsigned char octet)
{
	int		i;
	char	bit;

	i = 7;
	while (i >= 0)
	{
		if (octet & (1 << i))
			bit = '1';
		else
			bit = '0';
		write (1, &bit, 1);
		i--;
	}

}


int	main(void)
{
	print_bits(2);
}
