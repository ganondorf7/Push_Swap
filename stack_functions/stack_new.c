/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_new.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:13:13 by achen             #+#    #+#             */
/*   Updated: 2026/12/29 14:14:17 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*Complete Test
receve nbr and create one new node*/
t_stack	*stack_new(int nbr)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->nbr = nbr;
	new->next = NULL;
	new->previous = NULL;
	return (new);
}

/*
#include <stdio.h>

int	main()
{
	t_stack *stack;

	stack = stack_new(45);
	if (!stack)
		return (1);
	printf("nbr = %d\n", stack->nbr);
	printf("next = %p\n", stack->next);
	printf("previous = %p", stack->previous);
	free(stack);
	return (0);
}
*/