
#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (argc < 2)
		return (0);
	if (!ft_init_stacks(&a, &b))
		return (ft_error_return());
	if (!ft_handle_args(argc, argv, a))
		return (ft_free_stacks(a, b), ft_error_return());
	if (ft_is_sorted(a))
		return (ft_free_stacks(a, b), 0);
	if (ft_stack_size(a) > 1)
		ft_sort_stack(&a, &b);
	ft_free_stacks(a, b);
	return (0);
}

int	ft_is_sorted(t_stack *a)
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

int	ft_init_stacks(t_stack **a, t_stack **b)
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
		ft_free_split(args);
		return (0);
	}
	if (!ft_fill_stack(a, args, count))
		return (ft_free_split(args), 0);
	ft_free_split(args);
	return (1);
}

int	ft_handle_args(int argc, char **argv, t_stack *a)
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
	if (!ft_fill_stack(a, argv + 1, i))
		return (0);
	return (1);
}
