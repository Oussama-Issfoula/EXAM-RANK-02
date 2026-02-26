#include <stdio.h>

int is_power_of_2 (unsigned int n)
{

    if (n == 0)
        return(0);
    return( (n & (n-1)) == 0);

    // int test = 1 ;
    // while (test <= n)
    // {
    //     if (test == n)
    //         return(1);
    //     test = test * 2;
    // }     
    // retrun (0);
}

// int main()
// {
//     int r = is_power_of_2(4);
//     printf("%d\n", r);
// }