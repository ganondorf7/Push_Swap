/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_add_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 16:15:03 by achen             #+#    #+#             */
/*   Updated: 2026/12/29 15:13:00 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*Complete Test*/
void	stack_add_front(t_stack **stack, t_stack *new)
{
	if (*stack == NULL)
	{
		*stack = new;
		(*stack)->next = NULL;
		(*stack)->previous = NULL;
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

/*
#include <stdio.h>

int	main()
{
	t_stack	*stack;
	t_stack	*temp;
	int		nbr;

	nbr = 0;
	stack = NULL;
	while (nbr <= 5)
	{
		stack_add_front(&stack, stack_new(nbr));
		nbr += 1;
	}
	while (stack != NULL)
	{
		temp = stack->next;
		printf("%d", stack->nbr);
		free(stack);
		stack = temp;
	}
	return (0);
}
*/