#include "online_libft/include/libft.h"
#include <stdio.h>
#include <limits.h>

char *get_str(int argc, char **argv)
{
    char *str = ft_strdup("");
    int i = 1;
    while(i < argc)
    {
        str = ft_strjoin(ft_strjoin(str, " "), argv[i]);
        i++;
    }
    return(str);
}

int *get_arr(char *str)
{
    int count = 0;
    char **strstr; 
    strstr = ft_split(str, ' ');
    while(strstr[count])
        count++;

    int *arr = malloc(sizeof(int) * count);
    int i = 0;
    while(strstr[i])
    {
        long nr = ft_atol(strstr[i]);
        if(nr > INT_MIN && nr < INT_MAX)
            arr[i] = nr;
        else
            return(0);
        i++;
    }
    return(arr);
}

int main(int argc, char **argv)
{
    if(argc < 2)
        return(1);
    // char *str = get_str(argc, argv);
    // printf("%s", str);
    int *arr = get_arr(get_str(argc, argv));
    int i = 0;
    while(i < (argc - 1))
    {
        printf("%d\n", arr[i]);
        i++;
    }
    return(0);
}