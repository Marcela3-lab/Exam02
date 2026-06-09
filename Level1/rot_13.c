/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 15:10:31 by marcebar          #+#    #+#             */
/*   Updated: 2026/06/09 16:14:45 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char *rot_13(char *str)
{
	int i;
	
	i = 0;
	while(str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] = ((str[i] + 13));
		}
			
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] = ((str[i] - 'a' + 13) % 26 + 'a');
			write(1,&str[i],1);
		}
		write(1, &str[i], 1);
		i++;
	}
	write(1,"\n",1);
	return (str);
}
#include <stdio.h>
int main (int argc, char **argv)
{
	if (argc == 2)
		rot_13(argv[1]);
	write(1,"\n",1);
	int a = 26 % 17;
	printf("%d", a);
	return(0);
}