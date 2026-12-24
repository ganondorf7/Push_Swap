/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:19:41 by achen             #+#    #+#             */
/*   Updated: 2026/12/24 14:37:51 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static unsigned int	check_digits(t_stack *stack_a)
{
	unsigned int	max_digits;
	unsigned int	count;
	int				temp;

	max_digits = 0;
	while (stack_a != NULL)
	{
		count = 0;
		temp = stack_a->nbr;
		while (temp > 0)
		{
			temp /= 10;
			count += 1;
		}
		if (count > max_digits)
			max_digits = count;
		stack_a = stack_a->next;
	}
	return (max_digits);
}

void	complex(t_stack *stack_a)
{
	t_stack			*stack_b;
	unsigned int	max_digits;
	int				temp;

	stack_b = NULL;
	max_digits = check_digits(stack_a);
	
}
