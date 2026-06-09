/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 10:22:32 by marcebar          #+#    #+#             */
/*   Updated: 2026/06/09 10:49:59 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void putnbr(int num)
{
	char *c;
	c = "0123456789";
	if (num > 9)
		putnbr(num / 10);
	
	write(1,&c[num % 10],1);
}
int main ()
{
	int i;
	i = 0;
	while (i <= 100)
	{
		if (i % 3 == 0)
			write(1,"fizz",4);
		else if (i % 5 == 0)
			write(1,"buzz",4);
		else if (i % 3 == 0 && i % 5 == 0)
			write(1,"fizzbuzz",8);
		else
		putnbr(i);
		write(1,"\n",1);
		i++;
	}
}