
#include "push_swap.h"

int	ft_error_return(void)
{
	write(2, "Error\n", 6);
	return (1);
}

void	ft_free_stacks(t_stack *a, t_stack *b)
{
	t_node	*tmp;

	if (a)
	{
		while (a->top)
		{
			tmp = a->top;
			a->top = a->top->next;
			free(tmp);
		}
		free(a);
	}
	if (b)
	{
		while (b->top)
		{
			tmp = b->top;
			b->top = b->top->next;
			free(tmp);
		}
		free(b);
	}
}

void	ft_free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}
