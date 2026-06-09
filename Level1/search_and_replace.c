/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 18:35:26 by marcebar          #+#    #+#             */
/*   Updated: 2026/06/09 18:50:34 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void swap_words(char *str, char a, char b)
{
	int i;

	i = 0;

	while(str[i])
	{
		if (str[i] == a)
			str[i] = b;
		
		write(1, &str[i],1);
		i++;
	}
	write(1, "\n", 1);
}

int main(int argc, char **argv)
{
	if (argc == 4)
	swap_words(argv[1], argv[2][0], argv[3][0]);
	write(1, "\n", 1);
}