/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:16:28 by achen             #+#    #+#             */
/*   Updated: 2026/12/28 17:11:15 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "libft/libft.h"

typedef struct s_stack
{
	int				nbr;
	struct s_stack	*next;
	struct s_stack	*previous;
}					t_stack;

t_stack	*stack_new(int nbr);
void	stack_add_front(t_stack **stack, t_stack *new);

void	push(t_stack **give, t_stack **dst);

#endif