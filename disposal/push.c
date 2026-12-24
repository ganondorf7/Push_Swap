/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:37:44 by achen             #+#    #+#             */
/*   Updated: 2026/12/23 15:50:28 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*receive stack "give", add to stack "dst".
free to original "give" and put */
void	push(t_stack **give, t_stack **dst)
{
	t_stack	*previous;
	t_stack	*next;

	dst = stack_new(dst, (*give)->nbr);
	previous = (*give)->previous;
	next = (*give)->next;
	free(*give);
	*give = next;
	(*give)->previous = previous;
}
