#include <stdio.h>
#include "push_swap.h"
int    ft_strncmp(const char *s1, const char *s2)
{
    size_t            index;
    unsigned char    *str1;
    unsigned char    *str2;

    index = 0;
    str1 = (unsigned char *)s1;
    str2 = (unsigned char *)s2;
    while (str1[index] && str1[index] == str2[index])
        index++;
    return (str1[index] - str2[index]);
}
int    check1(char *args)
{
    if (ft_strncmp(args, "--simple") == 0)//1
        return (1);
    else if (ft_strncmp(args, "--medium") == 0)//2
        return (1);
    else if (ft_strncmp(args, "--complex") == 0)//3
        return (1);
    else if (ft_strncmp(args, "--bench") == 0)//4
        return (1);
    else if (ft_strncmp(args, "--adaptive") == 0)//5
        return (1);
    return (0);
}
int	check_flg(char *str)
{
	if (ft_strncmp(str, "--simple") == 0)//1
        return (1);
    else if (ft_strncmp(str, "--medium") == 0)//2
        return (2);
    else if (ft_strncmp(str, "--complex") == 0)//3
        return (3);
    else if (ft_strncmp(str, "--adaptive") == 0)//4
        return (4);
    else if (ft_strncmp(str, "--bench") == 0)//5
        return (5);
	return (0);
}
int    check_flags(char **args)
{
    int    flag;

    flag = 0;
    if (check1(args[1]) == 1)// != 1 return 0
    {
		printf("av[1] = %s\n", args[1]);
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

int    check_int_space(char *str)
{
    int    index;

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
int    check_space(char *str)
{
    int    index;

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
int    check2(char *str)
{
    int    index;
    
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
int    check_args(char **args, int *flag)
{
    int    index;

    index = 1;
	printf("test1\n");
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
		printf("test2\n");

    }
    else if (check_flags(args) == 3)
	{
        return (0);
	}
	printf("flag = %d\n", *flag);
	printf("test3\n");
    index = *flag;
    while (args[index] != NULL)
    {
        if (check2(args[index]) == 0)
        {
            return (0);
        }    
        index++;
    }
		printf("test2\n");
    return (1);
}

int    ft_strlen(const char *s)
{
    int    index;

    index = 0;
    while (s != NULL && s[index])
        index++;
    return (index);
}
int    ft_strlcpy(char *dst, const char *src, int size)
{
    int    index;
    int    src_len;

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
int    ft_strlcat(char *dst, const char *src, int size)
{
    int    index;
    int    dst_len;
    int    src_len;
    int    dst_free_space;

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
char    *ft_join(char **args, int argc)
{
    char    *str;
    int        len;
    int        index;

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

char    *ft_change_whitespaces(char *str)
{
    char    *result;
    int        index;
    int        len;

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

static size_t    cont_words(char const *s, char c)
{
    size_t    words;
    size_t    index;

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
static size_t    cont_len_words(char const *s, char c)
{
    size_t    len_word;
    size_t    index;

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
static char    **free_alloc(char **addr, size_t index)
{
    while (index > 0)
    {
        index--;
        free(addr[index]);
    }
    free(addr);
    return (NULL);
}
static char    **copie_str(char **addr, char const *s, char c, size_t words)
{
    size_t    index;
    size_t    jj;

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
char    **ft_split(char const *s, char c)
{
    size_t    words;
    char    **addr;

    if (s == NULL)
        return (NULL);
    words = cont_words(s, c);
    addr = malloc(sizeof(char *) * (words + 1));
    if (addr == NULL)
        return (NULL);
    return (copie_str(addr, s, c, words));
}

int    parse_args(int argc, char **argv)
{
    int		flag1;
	int		flag2;
	int		stars_argv;
    char    *str;
    char    **av;

	flag1 = 0;
	flag2 = 0;
    stars_argv = 0;
	printf("test\n");
    str = ft_change_whitespaces(ft_join(argv, argc));
	printf("str[%s]\n", str);
    av = ft_split(str, ' ');
	printf("argc = %d\n", argc);
	printf("av[0] = %s \nav[1] = %s \nav[2] = %s \nav[3] = %s \nav[4] = %s \nav[5] = %s \n", av[0], av[1], av[2], av[3], av[4], av[5]);
    if (check_args(av, &stars_argv) == 0)
    {
        return (0);
    }
	if (stars_argv == 2/*wahd flag*/)
	{
		flag1 = check_flg(av[1]);//12345
	}
	else if (stars_argv == 3/*joj flag*/)
	{
		flag1 = check_flg(av[1]);//12345
		flag2 = check_flg(av[2]);
	}
    return (1);
}

int main(int argc, char **argv)
{
    if(parse_args(argc, argv) == 0)
        printf("Erorr\n");
    else
        printf("Valide\n");
}hjvhjgvh