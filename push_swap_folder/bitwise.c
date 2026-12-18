#include <unistd.h>
#include <stdio.h>

void printbinary(unsigned int n)
{
    n = n >> 15;
    int binary = n & 1;
    printf("binary: %d", binary);
}

int main()
{
    printbinary(26214310);
    return(0);
}

// void getbinary(unsigned int n)
// {
//     if(n == '0')
//         return ;

//     int reversebinary[sizeof(n) * 8];

//     int i = 0;
//     while (n > 0)
//     {
//         reversebinary[i] = n & 1;
//         n = n >> 1;
//         i++;
//     }
    
//     int j = i - 1;
//     while(j >= 0)
//     {
//         printf("%d", reversebinary[j]);
//         j--;
//     }
// }

// int main()
// {
//     getbinary(15);
//     return(0);
// }