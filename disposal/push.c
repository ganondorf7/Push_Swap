/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:37:44 by achen             #+#    #+#             */
/*   Updated: 2026/12/30 15:47:18 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*complete test
receive stack "give",
take the first node of give to stack "dst".*/
static void	push(t_stack **dst, t_stack **give)
{
	t_stack	*temp;
	t_stack	*previous;
	
	if (*give == NULL)
		return ;
	temp = *give;
	previous = (*give)->previous;
	*give = (*give)->next;
	if (*give != NULL)
		(*give)->previous = previous;
	stack_add_front(dst, temp);
	return ;
}

void	pa(t_stack **stack_a, t_stack **stack_b)
{
	
}

void	pb(t_stack **stack_a, t_stack **stack_b)
{
	
}

/*
#include <stdio.h>
#include <unistd.h>

int	main()
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_stack	*temp;
	int		nbr;

	stack_a = NULL;
	stack_b = NULL;
	nbr = 0;
	while (nbr <= 5)
	{
		stack_add_front(&stack_a, stack_new(nbr));
		nbr += 1;
	}
	temp = stack_a;
	while (temp != NULL)
	{
		printf("%d ", temp->nbr);
		temp = temp->next;
	}
	while (stack_a != NULL)
	{
		push(&stack_b, &stack_a);
	}
	fflush(stdout);
	write(1, "\n", 1);
	while (stack_b != NULL)
	{
		temp = stack_b->next;
		printf("%d ", stack_b->nbr);
		free(stack_b);
		stack_b = temp;
	}
	printf("\n%p", stack_a);
	return (0);
}
*/