/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_count.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 18:21:39 by marcela           #+#    #+#             */
/*   Updated: 2026/06/10 18:33:13 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIST_COUNT_H
# define LIST_COUNT_H

typedef struct s_list
{
    void *data;
    struct s_list *next;
} t_list;


#endif