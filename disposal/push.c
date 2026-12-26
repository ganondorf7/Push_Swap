/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:37:44 by achen             #+#    #+#             */
/*   Updated: 2026/12/26 15:08:48 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*Not test
receive stack "give",
create new node and give the nbr to stack "dst".
free the original "give" and put the next to "give"*/
void	push(t_stack **give, t_stack **dst)
{
	t_stack	*previous;
	t_stack	*next;

	if (*give == NULL)
		return ;
	*dst = stack_new(*dst, (*give)->nbr);
	previous = (*give)->previous;
	next = (*give)->next;
	free(*give);
	*give = next;
	(*give)->previous = previous;
}

#include <stdio.h>

int	main()
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	
}