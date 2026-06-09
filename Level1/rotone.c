/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 18:20:46 by marcebar          #+#    #+#             */
/*   Updated: 2026/06/09 18:32:37 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void move_on(char *str)
{
	int i;

	i = 0;
	while(str[i])
	{
		str[i] = (str[i] + 1);
		write(1, &str[i],1);
		i++;
	}
	write(1, "\n", 1);
}

int main (int argc, char **argv)
{
	if (argc == 2)
		move_on(argv[1]);
	write(1, "\n", 1);
	return (0);
}