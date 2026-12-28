/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:37:44 by achen             #+#    #+#             */
/*   Updated: 2026/12/28 17:23:08 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <unistd.h>

/*Not test
receive stack "give",
create new node and give the nbr to stack "dst".
free the original "give" and put the next to "give"*/
void	push(t_stack **dst, t_stack **give)
{
	t_stack	*temp;
	t_stack	*previous;

	if (*give == NULL)
		return ;
	temp = (*give);
	previous = (*give)->previous;
	*give = (*give)->next;
	(*give)->previous = previous;
	stack_add_front(&dst, temp);
	return ;
}

#include <stdio.h>

int	main()
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	stack_a = stack_new(stack_a, 11);
	push(&stack_b, &stack_a);
	printf("%d", stack_b->nbr);
	free(stack_b);
	return (0);
}