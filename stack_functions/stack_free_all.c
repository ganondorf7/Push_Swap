/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_free_all.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:52:08 by achen             #+#    #+#             */
/*   Updated: 2026/12/29 16:00:46 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	stack_free_all(t_stack **stack)
{
	t_stack	*temp;
	
	while ((*stack) != NULL)
	{
		temp = (*stack)->next;
		free(stack);
		*stack = temp;
	}
	stack = NULL;
	return ;
}
