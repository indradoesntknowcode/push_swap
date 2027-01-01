#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include "libft/libft.h"
#include "ft_printf/ft_printf.h"

int	*parse(char **arguments);
char	*argv_join(char **arguments);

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

typedef	struct s_data
{
	t_stack		*a;
	t_stack		*b;
	t_bench		bench;
}				t_data;

//////ALGORITHMS//////
//////////////////////
void selection(t_data *data);
void bucket_sort(t_data *data);
void binary_radix(t_data *data);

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
void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);

#endif
