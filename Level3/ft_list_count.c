/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_count.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 18:27:11 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 18:32:15 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list_count.h"
int ft_list_size(t_list *begin_list)
{
    t_list *current;
    int i;
    
    i = 0;
    current = begin_list;
    while(current)
    {
        current = current->next;
        i++;
    }
    return (i);
}
#include <stdio.h>
int main()
{
    t_list a;
    t_list b;
    t_list c;

    a.next = &b;
    b.next = &c;
    c.next = NULL;
    
    printf("%d\n",ft_list_size(&a));
    return (0);
}