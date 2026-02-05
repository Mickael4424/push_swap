/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 13:10:20 by lching            #+#    #+#             */
/*   Updated: 2026/01/29 13:07:56 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <string.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

typedef struct s_list
{
	long			content;
	int				index;
	struct s_list	*next;
	struct s_list	*prev;
}	t_list;

typedef struct s_benchmark
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total_ops;
	double	disorder;
	int		is_sorted; // 0: no; 1: yes
	int		flag_bench; // 0: no; 1: yes
	int		flag_strat;
	int		flag_strategy; // 0: no; 1: yes
	int		strategy; // 0: no; 1: simple; 2: medium; 3: complex, 4: adaptive
	int		adaptive_strategy;
}	t_benchmark;

/* algorithms */

void		algo_complex(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);
void		algo_medium(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);
void		algo_simple(t_list **stack_a, t_list **stack_b, t_benchmark *bench);
void		update_index(t_list *stack_a);
int			len_stack(t_list *stack_a);
int			check_pos_index(t_list **stack_a, int ind);
void		algo_3(t_list **stack_a, t_benchmark *bench);
void		algo_5(t_list **stack_a, t_list **stack_b, t_benchmark *bench);
int			chunk_size(t_list **stack_a);
void		put_index_first_smart_a(t_list	**stack_a,
				int index_stack, t_benchmark *bench);
void		put_index_first_smart_b(t_list **stack_b,
				int index_stack, t_benchmark *bench);
int			find_lowest_index(t_list **stack_a, int nb);
int			find_biggest_index(t_list **stack_b, int nb);

/* checking */
int			checking_global(int argc, char *argv[],
				t_list **stack_a, t_benchmark *bench);
int			valid_number(char *str);
int			update_flag_bench(t_benchmark *bench);
int			checking_valid_number(int argc, char **argv,
				t_benchmark *bench);
void		init_index_duplicate(t_list **stack_a);
int			checking_duplicate(t_list **stack_a);

/* operations */
void		ft_pa(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);
void		ft_pb(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);
int			check_ft_rra(t_list **stack_a, t_benchmark *bench);
void		ft_rra(t_list **stack_a, t_benchmark *bench);
int			check_ft_rrb(t_list **stack_b, t_benchmark *bench);
void		ft_rrb(t_list **stack_b, t_benchmark *bench);
void		ft_rra_rrr(t_list **stack_a);
void		ft_rrb_rrr(t_list **stack_b);
void		ft_rrr(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);
void		ft_ra(t_list **stack_a, t_benchmark *bench);
void		ft_rb(t_list **stack_b, t_benchmark *bench);
void		ft_ra_rr(t_list **stack_a);
void		ft_rb_rr(t_list **stack_b);
void		ft_rr(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);
void		ft_sa(t_list **stack_a, t_benchmark *bench);
void		ft_sb(t_list **stack_b, t_benchmark *bench);
void		ft_sa_ss(t_list **stack_a);
void		ft_sb_ss(t_list **stack_b);
void		ft_ss(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);

/* parsing */
void		free_split(char **split);
void		stack_add_back(t_list **stack_a, int content);
int			update_bench_strategy(int argc, char	**argv, t_benchmark	*bench);
int			algo_bench_check(int argc, char **argv, t_benchmark *bench);
int			define_i(t_benchmark *bench);
int			split_argv(int i, char **argv, t_list **stack_a);
int			parsing_arguments(int argc, char **argv,
				t_list **stack_a, t_benchmark *bench);
void		ft_lstclear(t_list **stack);
int			check_segfault(char **argv, t_benchmark *bench);

/*  utils */
int			ft_putchar(char c);
int			ft_putstr(char *str);
int			ft_putadress(void *ptr);
int			ft_putnbr_u(unsigned int nb);
int			count_nb(int nb);
int			ft_putnbr(int nb);
int			ft_putnbr_base_xl(unsigned long nb);
int			ft_putnbr_base_xh(unsigned long nb);
int			conversion(const char *type, va_list args, int i);
int			ft_printf(const char *type, ...);
char		**ft_split(char const *s, char c);
long		ft_atoi(const char *nptr);
long		ft_atol(const char *nptr);
void		*ft_calloc(size_t nmemb, size_t size);
char		*ft_strdup(const char *s);
size_t		ft_strlen(const char *str);
int			ft_strncmp(const char *s1, const char *s2, size_t n);

/* bench */
void		init_benchmark(t_benchmark *bench);
void		print_bench_ops(t_benchmark *bench);
void		print_bench(t_benchmark *init_benchmark);

/* disorder */
double		ft_disorder(t_list *stack_a);

/* main */
void		display_stack_a(t_list *stack_a);
void		display_stack_b(t_list *stack_b);
void		algo_choice(t_list *stack_a, t_list *stack_b,
				t_benchmark *bench);
void		clean_main(t_benchmark *bench, t_list *stack_a, t_list *stack_b);
int			main_disorder(t_list *stack_a, t_benchmark *bench);
void		main_bench(t_benchmark *bench);
int			algo_3_and_5(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);
void		adaptive_algo(t_list **stack_a, t_list **stack_b,
				t_benchmark *bench);

#endif