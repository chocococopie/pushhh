
#include "push_swap.h"

void	pb(t_stack *a, t_stack *b)
{
	ft_push_top(a, b);
	ft_put_op("pb");
}

void	ra(t_stack *a)
{
	ft_rotate_up(a);
	ft_put_op("ra");
}

void	rb(t_stack *b)
{
	ft_rotate_up(b);
	ft_put_op("rb");
}

void	rr(t_stack *a, t_stack *b)
{
	ft_rotate_up(a);
	ft_rotate_up(b);
	ft_put_op("rr");
}

void	rra(t_stack *a)
{
	ft_rotate_down(a);
	ft_put_op("rra");
}
