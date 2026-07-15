
#include "push_swap.h"

void	rrb(t_stack *b)
{
	ft_rotate_down(b);
	ft_put_op("rrb");
}

void	rrr(t_stack *a, t_stack *b)
{
	ft_rotate_down(a);
	ft_rotate_down(b);
	ft_put_op("rrr");
}
