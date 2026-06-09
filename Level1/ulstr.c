/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 19:01:27 by marcebar          #+#    #+#             */
/*   Updated: 2026/06/09 19:12:42 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void see_words(char *str)
{
	int i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 97 && str[i] <= 122)
			str[i] = str[i] + 32;
		else if (str[i] >= 65 && str[i] <= 122)
		str[i] = str[i] - 32;
		write(1,&str[i],1);
		i++;
	}
	write(1, "\n", 1);
}
int main(int argc, char **argv)
{
	if (argc == 1)
	see_words(argv[1]);
	write(1, "\n", 1);
}