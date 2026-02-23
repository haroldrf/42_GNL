/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hruiz-fr <hruiz-fr@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/13 10:04:54 by hruiz-fr          #+#    #+#             */
/*   Updated: 2024/05/13 10:04:57 by hruiz-fr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

typedef struct s_list
{
	char			content[BUFFER_SIZE];
	struct s_list	*next;	
}					t_list;

typedef struct s_file
{
	t_list			*buffer;
	int				i;
	int				read;
	int				line_length;
}					t_file;

char	*get_next_line(int fd);
