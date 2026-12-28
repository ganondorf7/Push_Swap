/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_new.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:13:13 by achen             #+#    #+#             */
/*   Updated: 2026/12/28 15:03:31 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*Completed test
receive nbr and create one new node and add on the header, 
save pointer of original stack to the next
and change the previous of stack,
if can't create return NULL
is like do lstnew and lstaddfront same time*/
t_stack	*stack_new(int nbr, t_stack *stack)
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
	if (stack->next == NULL)
		new->previous = stack;
	else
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
	int		nbr = 0;

	stack_a = NULL;
	while (nbr <= 99)
	{
		stack_a = stack_new(nbr, stack_a);
		nbr += 1;
	}
	while (stack_a->next != NULL)
	{
		printf("%d\n", stack_a->nbr);
		stack_a = stack_a->next;
	}
	while (stack_a != NULL)
	{
		temp = stack_a->next;
		free(stack_a);
		stack_a = temp;
	}
	return (0);
}
*/