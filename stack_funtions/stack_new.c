/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_new.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:13:13 by achen             #+#    #+#             */
/*   Updated: 2026/12/24 14:57:12 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*Completed test
receive nbr and create one new node and add on the header, 
save pointer of original stack to the next
and change the previous of stack,
if can't create return NULL
is like do lstnew and lstaddfront same time*/
t_stack	*stack_new(t_stack *stack, int nbr)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	if (!stack)
	{
		new->nbr = nbr;
		new->next = NULL;
		new->previous = NULL;
		return (new);
	}
	new->nbr = nbr;
	new->next = stack;
	new->previous = stack->previous;
	stack->previous = new;
	return (new);
}

/*
#include <stdio.h>

int	main()
{
	t_stack	*stack_a;
	t_stack	*temp;

	stack_a = NULL;
	stack_a = stack_new(stack_a, 111);
	stack_a = stack_new(stack_a, 222);
	temp = stack_a;
	while (stack_a != NULL)
	{
		printf("%d\n", stack_a->nbr);
		stack_a = stack_a->next;
	}
	stack_a = temp;
	while (stack_a != NULL)
	{
		temp = stack_a->next;
		free(stack_a);
		stack_a = temp;
	}
	return (0);
}
*/