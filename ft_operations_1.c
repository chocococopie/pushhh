
#include "push_swap.h"

void	ft_put_op(const char *op)
{
	int	i;

	i = 0;
	while (op[i])
	{
		write(1, &op[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

void	sa(t_stack *a)
{
	ft_swap_first_two(a);
	ft_put_op("sa");
}

void	sb(t_stack *b)
{
	ft_swap_first_two(b);
	ft_put_op("sb");
}

void	ss(t_stack *a, t_stack *b)
{
	ft_swap_first_two(a);
	ft_swap_first_two(b);
	ft_put_op("ss");
}

void	pa(t_stack *a, t_stack *b)
{
	ft_push_top(b, a);
	ft_put_op("pa");
}
