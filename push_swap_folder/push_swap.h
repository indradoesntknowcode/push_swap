#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include "libft/libft.h"
#include "ft_printf/ft_printf.h"

typedef struct s_stack
{
	int				content;
	int				index;
	struct s_stack	*next;
}					t_stack;

typedef struct s_bench
{
	int		disorder;
	int		strat;
	int		total_ops;
	int 	*type;
}			t_bench;

// ty 

typedef enum e_ops
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_ops;

//////ALGORITHMS//////
//////////////////////
void selection(t_stack **stack_a, t_stack **stack_b);

//////OTHERSTUFF//////
//////////////////////
float	calc_disorder(t_stack **stack_a);

//////STACKSTUFF//////
//////////////////////
int		stack_size(t_stack **stack);
t_stack	*newnode(int content);
void	add_to_stackback(t_stack **stack, t_stack *new);
void	rank_stack(t_stack **stack_a);

//////OPERATIONS//////
//////////////////////
void	sa(t_stack *stack_a);
void	sb(t_stack *stack_b);
void	ss(t_stack *stack_a, t_stack *stack_b);
void	pa(t_stack **stack_a, t_stack **stack_b);
void	pb(t_stack **stack_a, t_stack **stack_b);
void	ra(t_stack **stack_a);
void	rb(t_stack **stack_b);
void	rr(t_stack **stack_a, t_stack **stack_b);
void	rra(t_stack **stack_a);
void	rrb(t_stack **stack_b);
void	rrr(t_stack **stack_a, t_stack **stack_b);

#endif