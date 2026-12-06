#include "push_swap.h"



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
	//printf("test0\n");
	return (str1[index] - str2[index]);
}
int	check1(char *args)
{
	//printf("test1\n");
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
	//printf("test-_____________-------1-\n");
	return (0);
}
int	check_flags(char **args)
{
	//printf("test2\n");
	int	flag;

	flag = 0;
	if (check1(args[1]) == 1)
	{
		flag = flag + 1;
		//printf("test...2\n");
	}
	else
	{
		//printf("test-2-\n");
		return (0);
	}
	//printf("test-2------\n");
	if (check1(args[2]) == 1)
		flag = flag + 1;
	else
		return (1);
	if (ft_strncmp(args[1], args[2]) == 0)
		return (3);
	//printf("test-1-\n");
	return (2);
} //[0] makaynch flag    [1] kayn wahd flag   [2] kayn joj flag   [3] error joj flag m3awdin


int	check_int_space(char *str)// sign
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
	//printf("test3\n");
	return (1);
}// [0] l9a chihaja mn ghir int ola space  [1]  l9a int ola space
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
	//printf("test4\n");
	return (1);
}// [0] l9a int ola int m3a space   [1]  l9a ghir space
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
	//printf("test5\n");
	return (1);
}//[0] l9a chihaja mn ghir int ola space + l9a ghir space bohdo [1] l9a int ola int m3a space
int	check_args(char **args, int *flag)
{
	//printf("!!\n");
	int	index;

	index = 1;// 0 1 2 3
	if (check_flags(args) == 0)//flags 1 2 bda mn 1 ola 2    index = 1 ola 2
	{
		//printf("!!!1\n");
		*flag = 1;
	}
	else if (check_flags(args) == 1)//flags 1 2 bda mn 1 ola 2    index = 1 ola 2
	{	
		//printf("!!!2\n");
		*flag = 2;
	}
	else if (check_flags(args) == 2)//flags 1 2 bda mn 1 ola 2    index = 1 ola 2
	{
		//printf("!!!3\n");
		*flag = 3;
	}
	else if (check_flags(args) == 3)//flags 1 2 bda mn 1 ola 2    index = 1 ola 2
		return (0);
	//printf("!!!4\n");
	index = *flag;
	//printf("!!!4.\n");
	//printf("!!!flag[%d]\n", index);
	while (args[index] != NULL)
	{
		//printf("!!!5\n");
		if (check2(args[index]) == 0)
		{
			return (0);
		}	
		//printf("!!!6\n");
		index++;
	}
	//printf("test6\n");
	return (1);
}//[0] error chi arg khata2  [1] arg shah  


int	ft_strlen(const char *s)
{
	int	index;

	index = 0;
	while (s != NULL && s[index])
		index++;
	//printf("test7\n");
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
	//printf("test8\n");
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
	//printf("test9\n");
	return (dst_len + src_len);
}
char	*ft_join(char **args, int argc/*, int flag*/)
{
	char	*str;
	int		len;
	int		index;

	//tmp = flag;
	len = 0;
	index = 0;
	while (args[index] != NULL)
	{
		len = len + ft_strlen(args[index]);
		index++;
	}
	//printf("[%d\n", len);
	len = len + argc;//
	str = malloc(sizeof(char) * (len + 1));
	if (str == NULL)
		return (NULL);
	//flag = tmp;
	index = 0;
	ft_strlcpy(str, args[index], len);
	index++;
	ft_strlcat(str, " ", len);
	while (args[index] != NULL)// args[index] != null  //flag < ar
	{
		ft_strlcat(str, args[index], len);
		ft_strlcat(str, " ", len);
		index++;
	}
	//printf("test10\n");
	return (str);
}


char	*ft_change_whitespaces(char *str)
{
	char	*result;
	int		index;
	int		len;

	index = 0;
	len = ft_strlen(str);
	//printf("-%d-\n", len);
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
	//printf("test11\n");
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
	//printf("test12\n");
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
t_stack	*create_stack(char **args)// int check max min 
{
	int	index;
	int	check;// mn 
	int	size_ar;
	t_stack	*stack_a;

	index = 0;
    check = 0;
	size_ar = 0;
	while (args[size_ar] != NULL)
	{
		size_ar++;
	}
	//printf("%d]\n", size_ar);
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
	//printf("test14 fin\n");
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
	///printf("test15\n");
	return (1);
}//[0] error l9at joj int t3awdo   [1] int mam3awdinch





int	parse_args(int argc, char **argv)
{
	int		flag;
	char	*str;
	char	**av;
	t_stack	*stack_a;

	flag = 0;
	// if (check_args(argv, &flag) == 0)
	// {
	// 	return (0);
	// }
	str = ft_change_whitespaces(ft_join(argv, argc/*, flag*/));
	av = ft_split(str, ' ');
	if (check_args(argv, &flag) == 0)
	{
		return (0);// 0 null
	}
	//if (flag == 0)
	stack_a = create_stack(&av[flag]);
	if (stack_a == NULL)// 3lach
		return (0);
	if (check_double(stack_a) == 0)
		return (0);
	return (1);
}

int	main(void)
{
	char	*args0[] = {
		"./a.out", "--simple", "14", "2147483648", "13", "1", NULL
	};
	char	*args1[] = {
		"./a.out", "--simple", "14", "123", "13", "1", NULL
	};
	char	*args2[] = {
		"./a.out", "14", "123", "13", "1", NULL
	};
	char	*args3[] = {
		"./a.out", "--medium", "10 20 30 40", NULL
	};
	char	*args4[] = {
		"./a.out", "--simple", "--simple", "10", "20", NULL
	};
	char	*args5[] = {
		"./a.out", "10", "20", "abc", "40", NULL
	};
	char	*args6[] = {
		"./a.out", "10", "20", "10", NULL
	};
	char	*args7[] = {
		"./a.out", "   ", "20", NULL
	};
	char	*args8[] = {
		"./a.out", "-10", "+20", "30", NULL
	};
	char	*args9[] = {
		"./a.out", "-10", "", "+20", "30", NULL
	};
	char	*args10[] = {
		"./a.out","0", "2", "6", "5", "4", "8", "9", "72", "443", "3333", "552", "2352", "235235", "23", "0", "-11", "-2", "-100", "-10000", "-799879", NULL
	};

	printf("TEST 0: ");
	printf("Result = %d\n", parse_args(6, args0));

	printf("TEST 1: ");
	printf("Result = %d\n", parse_args(6, args1));

	printf("TEST 2: ");
	printf("Result = %d\n", parse_args(5, args2));

	printf("TEST 3: ");
	printf("Result = %d\n", parse_args(4, args3));

	printf("TEST 4: ");
	printf("Result = %d\n", parse_args(5, args4));

	printf("TEST 5: ");
	printf("Result = %d\n", parse_args(5, args5));

	printf("TEST 6: ");
	printf("Result = %d\n", parse_args(4, args6));

	printf("TEST 7: ");
	printf("Result = %d\n", parse_args(3, args7));

	printf("TEST 8: ");
	printf("Result = %d\n", parse_args(4, args8));

	printf("TEST 9: ");
	printf("Result = %d\n", parse_args(5, args9));

	printf("TEST 10: ");
	printf("Result = %d\n", parse_args(20, args10));

	return (0);
}jhjhkjh
