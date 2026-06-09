/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 09:51:47 by marcebar          #+#    #+#             */
/*   Updated: 2026/06/09 10:21:38 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void first_word (char *str)
{
	int i;
	i = 0;

	while(str[i] == ' ' || str[i] =='\t')
		i++;
	while(str[i] != ' ')
	{
		write(1,&str[i],1);
		i++;
	}
	write(1, " ",1);
}

int main (int argc, char **argv)
{
	if (argc == 2)
		first_word(argv[1]);

	return 0;
}