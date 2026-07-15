
#include "push_swap.h"

void	rrb(t_stack *b)
{
	rotate_down(b);
	put_op("rrb");
}

void	rrr(t_stack *a, t_stack *b)
{
	rotate_down(a);
	rotate_down(b);
	put_op("rrr");
}
