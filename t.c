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
	printf("test0\n");
	return (str1[index] - str2[index]);
}
int	check1(char *args)
{
	printf("test1\n");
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
	printf("test-_____________-------1-\n");
	return (0);
}
int	check_flags(char **args)
{
	printf("test2\n");
	int	flag;

	flag = 0;
	if (check1(args[1]) == 1)
	{
		flag = flag + 1;
		printf("test...2\n");
	}
	else
	{
		printf("test-2-\n");
		return (0);
	}
	printf("test-2------\n");
	if (check1(args[2]) == 1)
		flag = flag + 1;
	else
		return (1);
	if (ft_strncmp(args[1], args[2]) == 0)
		return (3);
	printf("test-1-\n");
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
	printf("test3\n");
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
	printf("test4\n");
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
	printf("test5\n");
	return (1);
}//[0] l9a chihaja mn ghir int ola space + l9a ghir space bohdo [1] l9a int ola int m3a space
int	check_args(char **args, int *flag)
{
	printf("!!\n");
	int	index;

	index = 1;// 0 1 2 3
	if (check_flags(args) == 0)//flags 1 2 bda mn 1 ola 2    index = 1 ola 2
	{
		printf("!!!1\n");
		*flag = 1;
	}
	else if (check_flags(args) == 1)//flags 1 2 bda mn 1 ola 2    index = 1 ola 2
	{	
		printf("!!!2\n");
		*flag = 2;
	}
	else if (check_flags(args) == 2)//flags 1 2 bda mn 1 ola 2    index = 1 ola 2
	{
		printf("!!!3\n");
		*flag = 3;
	}
	else if (check_flags(args) == 3)//flags 1 2 bda mn 1 ola 2    index = 1 ola 2
		return (0);
	printf("!!!4\n");
	index = *flag;
	printf("!!!4.\n");
	printf("!!!flag[%d]\n", index);
	while (args[index] != NULL)
	{
		printf("!!!5\n");
		if (check2(args[index]) == 0)
		{
			return (0);
		}	
		printf("!!!6\n");
		index++;
	}
	printf("test6\n");
	return (1);
}//[0] error chi arg khata2  [1] arg shah  

int	parse_args(/*int argc,*/ char **argv)
{
	int		flag;

	flag = 0;
	if (check_args(argv, &flag) == 0)
	{
		printf("???????????????\n");
		return (0);
	}
	printf("!!!!!!!!!!!!!!!!111\n");
	return (1);
}


int	main()
{
	char	*args[8];

	// args[0] = "--simlpe";
	// args[1] = "--bench";
	// args[2] = " 						  14   ";
	// args[3] = "123";
	// args[4] = "13";
	// args[5] = "1";
	// args[6] = NULL;


	args[0] = "./a.out";
	args[1] = "--simlpe";
	args[2] = "--bench";
	args[3] = " 						  14   ";
	args[4] = "123";
	args[5] = "13";
	args[6] = "1";
	args[7] = NULL;

	int	test1;
	
	test1 = parse_args(args);
	printf("{%d}", test1);
	return 0;
}







// # include <stdio.h>

// int    ft_strncmp(const char *s1, const char *s2)
// {
//     size_t            index;
//     unsigned char    *str1;
//     unsigned char    *str2;

//     index = 0;
//     str1 = (unsigned char *)s1;
//     str2 = (unsigned char *)s2;
//     while (str1[index] && str1[index] == str2[index])
//         index++;
//     return (str1[index] - str2[index]);
// }
// int    check1(char *args)
// {
//     if (ft_strncmp(args, "--simple") == 0)
//         return (1);
//     else if (ft_strncmp(args, "--medium") == 0)
//         return (1);
//     else if (ft_strncmp(args, "--complex") == 0)
//         return (1);
//     else if (ft_strncmp(args, "--bench") == 0)
//         return (1);
//     else if (ft_strncmp(args, "--adaptive") == 0)
//         return (1);
//     return (0);
// }
// int    check_flags(char **args)
// {
//     if (check1(args[1]) == 0)
//       return (0);
//     if (check1(args[2]) == 0)
//       return (1);
//     if (ft_strncmp(args[1], args[2]) == 0)
//         return (3);
//     return (2);
// } 

// int    check_int_space(char *str)
// {
//     int    index;

//     index = 0;
//     if (str == NULL)
//         return (0);
//     while (str[index] != '\0')
//     {
//         if (!((str[index] >= '0' && str[index] <= '9')
//             || (str[index] >= 9 && str[index] <= 13)
//             || str[index] == '+' || str[index] == '-'
//             || str[index] == 32))
//         {
//             return (0);
//         }
//         index++;
//     }
//     return (1);
// }
// int    check_space(char *str)
// {
//     int    index;

//     index = 0;
//     while (str[index] != '\0')
//     {
//         if (!((str[index] >= 9 && str[index] <= 13) || str[index] == 32))
//         {
//             return (0);
//         }
//         index++;
//     }
//     return (1);
// }
// int    check2(char *str)
// {
//     int    index;
    
//     index = 0 ;
//     if (check_int_space(str) == 0)
//         return (0);
//     if (check_space(str) == 1)
//         return (0);
//     return (1);
// }
// int    check_args(char **args, int *flag)
// {
//     int    index;

//     index = 1;
//     if (check_flags(args) == 0)
//         *flag = 1;
//     else if (check_flags(args) == 1)
//         *flag = 2;
//     else if (check_flags(args) == 2)
//         *flag = 3;
//     else if (check_flags(args) == 3)
//         return (0);
//     index = *flag;
//     while (args[index] != NULL)
//     {
//         if (check2(args[index]) == 0)
//         {
//             return (0);
//         }    
//         index++;
//     }
//     return (1);
// }

// int    parse_args(char **argv)
// {
//     int        flag;

//     flag = 0;
//     if (check_args(argv, &flag) == 0)
//         return (0);
//     return (1);
// }


// int    main()
// {
//     char    *args[5];

//     args[0] = "./a.out";
//     args[1] = "--simlpe";
//     args[2] = "--bench";
//     args[3] = "1";
//     args[4] = NULL;
//     printf("{%d}", parse_args(args));
//     return 0;
// }









// # include <stdlib.h>
// # include <stdio.h>

// int    ft_strncmp(const char *s1, const char *s2)
// {
//     size_t            index;
//     unsigned char    *str1;
//     unsigned char    *str2;

//     index = 0;
//     str1 = (unsigned char *)s1;
//     str2 = (unsigned char *)s2;
//     while (str1[index] && str1[index] == str2[index])
//         index++;
//     return (str1[index] - str2[index]);
// }
// int    check1(char *args)
// {
//     if (ft_strncmp(args, "--simple") == 0)
//         return (1);
//     else if (ft_strncmp(args, "--medium") == 0)
//         return (1);
//     else if (ft_strncmp(args, "--complex") == 0)
//         return (1);
//     else if (ft_strncmp(args, "--bench") == 0)
//         return (1);
//     else if (ft_strncmp(args, "--adaptive") == 0)
//         return (1);
//     return (0);
// }
// int    check_flags(char **args)
// {
//     if (check1(args[1]) == 0)
//       return (0);
//     if (check1(args[2]) == 0)
//       return (1);
//     if (ft_strncmp(args[1], args[2]) == 0)
//         return (3);
//     return (2);
// } 

// int    check_int_space(char *str)
// {
//     int    index;

//     index = 0;
//     if (str == NULL)
//         return (0);
//     while (str[index] != '\0')
//     {
//         if (!((str[index] >= '0' && str[index] <= '9')
//             || (str[index] >= 9 && str[index] <= 13)
//             || str[index] == '+' || str[index] == '-'
//             || str[index] == 32))
//         {
//             return (0);
//         }
//         index++;
//     }
//     return (1);
// }
// int    check_space(char *str)
// {
//     int    index;

//     index = 0;
//     while (str[index] != '\0')
//     {
//         if (!((str[index] >= 9 && str[index] <= 13) || str[index] == 32))
//         {
//             return (0);
//         }
//         index++;
//     }
//     return (1);
// }
// int    check2(char *str)
// {
//     int    index;
    
//     index = 0 ;
//     if (check_int_space(str) == 0)
//         return (0);
//     if (check_space(str) == 1)
//         return (0);
//     return (1);
// }
// int    check_args(char **args, int *flag)
// {
//     int    index;

//     index = 1;
//     if (check_flags(args) == 0)
//         *flag = 1;
//     else if (check_flags(args) == 1)
//         *flag = 2;
//     else if (check_flags(args) == 2)
//         *flag = 3;
//     else if (check_flags(args) == 3)
//         return (0);
//     index = *flag;
//     while (args[index] != NULL)
//     {
//         if (check2(args[index]) == 0)
//         {
//             return (0);
//         }    
//         index++;
//     }
//     return (1);
// }

// int    parse_args(char **argv)
// {
//     int        flag;

//     flag = 0;
//     if (check_args(argv, &flag) == 0)
//         return (0);
//     return (1);
// }


// int    main()
// {
//     char    *args[5];

//     args[0] = "./a.out";
//     args[1] = "--simlpe";
//     args[2] = "--bench";
//     args[3] = "1";
//     args[4] = NULL;

//     int    test1;
    
//     test1 = parse_args(args);
//     printf("{%d}", test1);
//     return 0;
// }