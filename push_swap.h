
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

/* ==================== STRUCTURES ==================== */

/* ============= t_node — single stack element ============= */

typedef struct s_node
{
    int             value;
    int             index;
    struct s_node   *next;
}   t_node;

/* ============= t_stack — stack container ============= */

typedef struct s_stack
{
    int             size;
    t_node          *top;
}   t_stack;

/* ==================== ENTRY POINT ==================== */

int                 main(int argc, char **argv);

/* ============= ft_parser.c — parsing & validation ============= */

int                 ft_handle_args(int argc, char **argv, t_stack *a);
int                 ft_fill_stack(t_stack *a, char **argv, int count);
int                 ft_is_numeric(char *str);
long                ft_atol(const char *str);
t_node              *ft_new_node(int value);
void                ft_add_back(t_stack *a, t_node *node);
int                 ft_value_exists(t_stack *a, int value);

/* ============= ft_indexes.c — index assignment ============= */

int                 ft_assign_indexes(t_stack *s);

/* ============= ft_split.c — string utilities ============= */

char                **ft_split(char const *s, char c);
char                *ft_strncpy(char *dest, const char *src, unsigned int n);
char                *ft_strnew(size_t size);
void                ft_bzero(void *s, size_t n);
void                ft_free_split(char **split);

/* ============= init & stack state ============= */

int                 ft_init_stacks(t_stack **a, t_stack **b);
int                 ft_stack_size(t_stack *s);
int                 ft_is_sorted(t_stack *a);

/* ============= ft_operations_1.c — core stack ops (a/b) ============= */

void                sa(t_stack *a);
void                sb(t_stack *b);
void                ss(t_stack *a, t_stack *b);
void                pa(t_stack *a, t_stack *b);
void                pb(t_stack *a, t_stack *b);

/* ============= ft_operations_2.c — core stack ops (rotations) ============= */

void                ra(t_stack *a);
void                rb(t_stack *b);
void                rr(t_stack *a, t_stack *b);
void                rra(t_stack *a);
void                rrb(t_stack *b);
void                rrr(t_stack *a, t_stack *b);

/* ============= ft_operations_helpers.c ============= */

void                ft_put_op(const char *op);
void                ft_swap_first_two(t_stack *s);
void                ft_push_top(t_stack *src, t_stack *dst);
void                ft_rotate_up(t_stack *s);
void                ft_rotate_down(t_stack *s);

/* ============= ft_sorting.c — sorting algorithms ============= */

void                ft_sort_stack(t_stack **a, t_stack **b);
void                ft_sort_three(t_stack **a);
void                ft_sort_small(t_stack **a, t_stack **b);
void                ft_radix_sort(t_stack **a, t_stack **b);

/* ============= ft_error_and_free.c — errors & cleanup ============= */

int                 ft_error_return(void);
void                ft_free_stacks(t_stack *a, t_stack *b);

#endif
