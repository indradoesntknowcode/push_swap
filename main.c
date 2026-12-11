#include "online_libft/include/libft.h"
#include <stdio.h>

int ft_isspace(char c)
{
    if(c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v' || c == '\f' )
        return(1);
    return(0);
}



int main(int argc, char **argv)
{
    if (argc < 2)
        return(ERROR);
    args_to_lst(argc, argv);
    
    int i = 0;
    while(str[i])
    {
        if(str[i] == '+' || str[i] == '-')
        {
            i++;
            if(!ft_isdigit(str[i]))
                return(ERROR);
            else
                i++;
        }
        if(!ft_isgit(str[i]) && !ft_isspace(str[i]))
            return(ERROR);
        i++;
    }
    return(0);
}



// int main()
// {
//     // char str[] = "blabla";
//     // int size = ft_strlen(str);
//     // printf("%d", size);
//     char **strstr; 
//     strstr = ft_split("1 2 3 4 5", ' ');
//     int i = 0;
//     while(strstr[i])
//     {
//         printf("%s\n", strstr[i]);
//         i++;
//     }
//     return(0);
// }



arguments that are not integers, integers outside the
valid range, or duplicate values.

// cc -Wall -Wextra -Werror