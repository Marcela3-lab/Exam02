/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 12:31:25 by marcebar          #+#    #+#             */
/*   Updated: 2026/06/09 12:39:11 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void rev_word(char *str, int i)
{
	while (i >= 0)
	{
		write(1,&str[i],1);
		i--;
	}
}
int main (int argc, char **argv)
{
	int i;
	i = 0;
	while (argv[1][i] != '\0')
		i++;
	if (argc == 1)
		rev_word(argv[1], i);
		
}