/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_add_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 16:15:03 by achen             #+#    #+#             */
/*   Updated: 2026/12/28 17:05:50 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*Not Test*/
void	stack_add_front(t_stack **stack, t_stack *new)
{
	if (*stack == NULL)
	{
		*stack = new;
		return ;
	}
	if ((*stack)->next == NULL)
	{
		(*stack)->previous = new;
		new->next = (*stack);
		*stack = new;
		return ;
	}
	new->previous = (*stack)->previous;
	new->next = (*stack);
	(*stack)->previous = new;
	*stack = new;
}
