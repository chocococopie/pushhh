/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dishagia <dishagia@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 05:12:13 by dishagia          #+#    #+#             */
/*   Updated: 2026/04/07 23:24:28 by dishagia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (argc < 2)
		return (0);
	if (!init_stacks(&a, &b))
		return (error_return());
	if (!handle_args(argc, argv, a))
		return (free_stacks(a, b), error_return());
	if (is_sorted(a))
		return (free_stacks(a, b), 0);
	if (stack_size(a) > 1)
		sort_stack(&a, &b);
	free_stacks(a, b);
	return (0);
}

int	is_sorted(t_stack *a)
{
	t_node	*cur;

	if (!a || !a->top)
		return (1);
	cur = a->top;
	while (cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

int	init_stacks(t_stack **a, t_stack **b)
{
	*a = malloc(sizeof(t_stack));
	if (!*a)
	{
		return (0);
	}
	*b = malloc(sizeof(t_stack));
	if (!*b)
	{
		free(*a);
		return (0);
	}
	(*a)->top = NULL;
	(*a)->size = 0;
	(*b)->top = NULL;
	(*b)->size = 0;
	return (1);
}

static int	handle_single_arg(char *arg, t_stack *a)
{
	char	**args;
	int		count;

	args = ft_split(arg, ' ');
	if (!args)
		return (0);
	count = 0;
	while (args[count])
		count++;
	if (count == 0)
	{
		free_split(args);
		return (0);
	}
	if (!fill_stack(a, args, count))
		return (free_split(args), 0);
	free_split(args);
	return (1);
}

int	handle_args(int argc, char **argv, t_stack *a)
{
	char	**args;
	int		count;
	int		i;

	args = NULL;
	count = 0;
	i = 0;
	if (argc == 2)
		return (handle_single_arg(argv[1], a));
	while (argv[i + 1])
		i++;
	if (!fill_stack(a, argv + 1, i))
		return (0);
	return (1);
}
