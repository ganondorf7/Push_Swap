/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_mistakes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:08:13 by achen             #+#    #+#             */
/*   Updated: 2026/12/28 13:50:09 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*Complete Simple TEST*/
double	check_mistakes(t_stack *stack_a)
{
	unsigned int	amount;
	double			mistakes;
	t_stack			*temp;

	if (!stack_a)
		return (-1);
	if (stack_a->next == NULL)
		return (0);
	amount = 0;
	mistakes = 0;
	while (stack_a->next != NULL)
	{
		temp = stack_a->next;
		if (stack_a->nbr > temp->nbr)
			mistakes += 1;
		stack_a = temp;
		amount += 1;
	}
	return (mistakes / amount);
}

/*
#include <stdio.h>

int	main()
{
	t_stack	*stack_a;
	t_stack	*temp;

	stack_a = NULL;
	stack_a = stack_new(stack_a, 22);
	stack_a = stack_new(stack_a, 55);
	stack_a = stack_new(stack_a, 99);
	printf("%f", check_mistakes(stack_a));
	while (stack_a != NULL)
	{
		temp = stack_a->next;
		free(stack_a);
		stack_a = temp;
	}
	return (0);
}
*/