#include "push_swap.h"
#include <stdio.h>


int	ft_strncmp(const char *s1, const char *s2)
{
	size_t			index;
	unsigned char	*str1;
	unsigned char	*str2;

	index = 0;
	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	while (str1[index] && str1[index] == str2[index])
		index++;
	return (str1[index] - str2[index]);
}
int	check1(char *args)
{
	if (ft_strncmp(args, "--simple") == 0)
		return (1);
	else if (ft_strncmp(args, "--medium") == 0)
		return (1);
	else if (ft_strncmp(args, "--complex") == 0)
		return (1);
	else if (ft_strncmp(args, "--bench") == 0)
		return (1);
	else if (ft_strncmp(args, "--adaptive") == 0)
		return (1);
	return (0);
}
int	check_flags(char **args)
{
	int	flag;

	flag = 0;
	if (check1(args[1]) == 1)
	{
		flag = flag + 1;
	}
	else
	{
		return (0);
	}
	if (check1(args[2]) == 1)
		flag = flag + 1;
	else
		return (1);
	if (ft_strncmp(args[1], args[2]) == 0)
		return (3);
	return (2);
}


int	check_int_space(char *str)
{
	int	index;

	index = 0;
	if (str == NULL)
		return (0);
	while (str[index] != '\0')
	{
		if (!((str[index] >= '0' && str[index] <= '9')
			|| (str[index] >= 9 && str[index] <= 13)
			|| str[index] == '+' || str[index] == '-'
			|| str[index] == 32))
		{
			return (0);
		}
		index++;
	}
	return (1);
}
int	check_space(char *str)
{
	int	index;

	index = 0;
	while (str[index] != '\0')
	{
		if (!((str[index] >= 9 && str[index] <= 13) || str[index] == 32))
		{
			return (0);
		}
		index++;
	}
	return (1);
}
int	check2(char *str)
{
	int	index;
	
	index = 0 ;
	if (check_int_space(str) == 0)
	{
		return (0);
	}
	if (check_space(str) == 1)
	{
		return (0);
	}
	return (1);
}
int	check_args(char **args, int *flag)
{
	int	index;

	index = 1;
	if (check_flags(args) == 0)
	{
		*flag = 1;
	}
	else if (check_flags(args) == 1)
	{
		*flag = 2;
	}
	else if (check_flags(args) == 2)
	{
		*flag = 3;
	}
	else if (check_flags(args) == 3)
		return (0);
	index = *flag;
	while (args[index] != NULL)
	{
		if (check2(args[index]) == 0)
		{
			return (0);
		}	
		index++;
	}
	return (1);
}


int	ft_strlen(const char *s)
{
	int	index;

	index = 0;
	while (s != NULL && s[index])
		index++;
	return (index);
}
int	ft_strlcpy(char *dst, const char *src, int size)
{
	int	index;
	int	src_len;

	index = 0;
	src_len = ft_strlen(src);
	if (size > 0)
	{
		while (src[index] && index < size - 1)
		{
			dst[index] = src[index];
			index++;
		}
		dst[index] = '\0';
	}
	return (src_len);
}
int	ft_strlcat(char *dst, const char *src, int size)
{
	int	index;
	int	dst_len;
	int	src_len;
	int	dst_free_space;

	index = 0;
	dst_len = 0;
	src_len = ft_strlen(src);
	while (dst[dst_len] && dst_len < size)
		dst_len++;
	if (size <= dst_len)
		return (size + src_len);
	dst_free_space = size - dst_len - 1;
	while (src[index] && index <= dst_free_space)
	{
		dst[dst_len + index] = src[index];
		index++;
	}
	dst[dst_len + index] = '\0';
	return (dst_len + src_len);
}
char	*ft_join(char **args, int argc)
{
	char	*str;
	int		len;
	int		index;

	len = 0;
	index = 0;
	while (args[index] != NULL)
	{
		len = len + ft_strlen(args[index]);
		index++;
	}
	len = len + argc;
	str = malloc(sizeof(char) * (len + 1));
	if (str == NULL)
		return (NULL);
	index = 0;
	ft_strlcpy(str, args[index], len);
	index++;
	ft_strlcat(str, " ", len);
	while (args[index] != NULL)
	{
		ft_strlcat(str, args[index], len);
		ft_strlcat(str, " ", len);
		index++;
	}
	return (str);
}


char	*ft_change_whitespaces(char *str)
{
	char	*result;
	int		index;
	int		len;

	index = 0;
	len = ft_strlen(str);
	result = malloc(sizeof(char) * (len + 1));
	if (result == NULL)
		return (NULL);
	while (str[index] != '\0')
	{
		if (str[index] >= 9 && str[index] <= 13 )
			result[index] = ' ';
		else
			result[index] = str[index];
		index++;
	}
	result[index] = '\0';
	return (result);
}


static size_t	cont_words(char const *s, char c)
{
	size_t	words;
	size_t	index;

	words = 0;
	index = 0;
	while (s[index] && s[index] == c)
		index++;
	while (s[index])
	{
		if (s[index] == c && s[index - 1] != c)
		{
			words++;
		}
		index++;
	}
	if (s[index] == '\0' && index > 0 && s[index - 1] != c)
		words++;
	return (words);
}
static size_t	cont_len_words(char const *s, char c)
{
	size_t	len_word;
	size_t	index;

	len_word = 0;
	index = 0;
	while (s[index] && s[index] == c)
		index++;
	while (s[index] && s[index] != c)
	{
		index++;
		len_word++;
	}
	return (len_word);
}
static char	**free_alloc(char **addr, size_t index)
{
	while (index > 0)
	{
		index--;
		free(addr[index]);
	}
	free(addr);
	return (NULL);
}
static char	**copie_str(char **addr, char const *s, char c, size_t words)
{
	size_t	index;
	size_t	jj;

	index = 0;
	while (index < words)
	{
		jj = 0;
		addr[index] = malloc(sizeof(char) * (cont_len_words(s, c) + 1));
		if (addr[index] == NULL)
			return (free_alloc(addr, index));
		while (*s == c)
			s++;
		while (*s && *s != c)
		{
			addr[index][jj++] = *s;
			s++;
		}
		addr[index++][jj] = '\0';
	}
	addr[index] = NULL;
	return (addr);
}
char	**ft_split(char const *s, char c)
{
	size_t	words;
	char	**addr;

	if (s == NULL)
		return (NULL);
	words = cont_words(s, c);
	addr = malloc(sizeof(char *) * (words + 1));
	if (addr == NULL)
		return (NULL);
	return (copie_str(addr, s, c, words));
}


long	ft_atol(const char *nptr)
{
	int		index;
	int		sign;
	long	result;

	index = 0;
	sign = 1;
	result = 0;
	if (nptr[index] == '+' || nptr[index] == '-')
	{
		if (nptr[index] == '-')
			sign = sign * -1;
		index++;
	}
	while (nptr[index] >= '0' && nptr[index] <= '9')
	{
		result = result * 10;
		result = result + nptr[index] - '0';
		index++;
	}
	result = result * sign;
	return (result);
}
int	ft_check_range(long atoi)
{
	int	check;

	check = 1;
	if (atoi > 2147483647 || atoi < -2147483648)
	{
		check = 0;
	}
	return (check);
}



t_stack	*ft_lstlast(t_stack *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}
t_stack	*ft_lstnew(int content)
{
	t_stack	*new_node;

	new_node = malloc(sizeof(t_stack));
	if (new_node == NULL)
		return (NULL);
	new_node->value = content;
	new_node->next = NULL;
	return (new_node);
}
void	ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*last;

	if (lst == NULL || new == NULL)
		return ;
	last = ft_lstlast(*lst);
	if (last != NULL)
		last->next = new;
	else
		*lst = new;
}
t_stack	*create_stack(char **args)
{
	int	index;
	int	check;
	int	size_ar;
	t_stack	*stack_a;

	index = 0;
    check = 0;
	size_ar = 0;
	while (args[size_ar] != NULL)
	{
		size_ar++;
	}
	check = ft_check_range(ft_atol(args[index]));
	if (check == 0)
	{
		return (NULL);
	}
	stack_a = ft_lstnew(ft_atol(args[index]));
	index++;
	while (args[index] != NULL)
	{
		check = ft_check_range(ft_atol(args[index]));
		if (check == 0)
		{
			return (NULL);
		}
		ft_lstadd_back(&stack_a, ft_lstnew(ft_atol(args[index])));
		index++;
	}
	return (stack_a);
}


int check_double(t_stack *stack_a)
{
	t_stack *tmp;
	t_stack *tmp2;

	tmp = stack_a;
	tmp2 = stack_a;

	while (tmp)
	{
		tmp2 = tmp->next;
		while(tmp2)
		{
			if (tmp->value == tmp2->value)
				return (0);
			tmp2 = tmp2->next;
		}
		tmp = tmp->next;
	}
	return (1);
}





int	parse_args(int argc, char **argv)
{
	int		flag;
	char	*str;
	char	**av;
	t_stack	*stack_a;

	flag = 0;
	str = ft_change_whitespaces(ft_join(argv, argc));
	av = ft_split(str, ' ');
	if (check_args(argv, &flag) == 0)
	{
		return (0);
	}
	stack_a = create_stack(&av[flag]);
	if (stack_a == NULL)
		return (0);
	if (check_double(stack_a) == 0)
		return (0);
	return (1);
}

int main(int argc, char **argv)
{
	if(parse_args(argc, argv) == 0)
		printf("Erorr\n");
	else
		printf("Valide\n");
}kjkjkj