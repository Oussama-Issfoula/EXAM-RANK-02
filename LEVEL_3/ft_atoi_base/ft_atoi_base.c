#include <unistd.h>


int ft_atoi_base(char *str, int base)
{
    int i = 0;
    int result = 0;
    int sign = 1;
    int digit;

    while (str[i] >= 9 && str[i] <= 13)
        i++;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }

    while (str[i])
    {
        if (str[i] >= '0' && str[i] <= '9')
            digit = str[i] - '0';
        else if (str[i] >= 'a' && str[i] <= 'z')
            digit = str[i] - 'a' + 10 ;
        else if (str[i] >= 'A' && str[i] <= 'Z')
            digit = str[i] - 'A' + 10;
        else
            break;
        if (digit >= base )
            break;
        result = result * base + digit;
        i++; 
    }
    return(result * sign);
}

#include <stdio.h>
int main()
{
    int atoi = ft_atoi_base("D4", 16);
    printf("%d\n", atoi);
}






// int ft_atoi_base(char *str, int base )
// {
//     int i = 0;
//     int result = 0 ;
//     int sign = 1;
//     int digit;

//     while (str[i] >= 9 && str[i] <= 13)
//         i++;
//     if (str[i] == '-' || str[i] == '+')
//     {
//         if (str[i] == '-')
//             sign = -1 ;
//         i++;
//     }

//     while (str[i])
//     {
//         if(str[i] >= '0' && str[i] <= '9')
//             digit = str[i] - '0';
//         else if(str[i] >= 'a' && str[i] <= 'z')
//             digit = str[i] - 'a' + 10;
//         else if (str[i] >= 'A' && str[i] <= 'Z')
//             digit = str[i] - 'A' + 10;
//         else
//             break;
        
//         if(digit >= base)
//             break;
        
//         result = result * base + digit;
//         i++;
//     }
//     return (result * sign);
// }





















// int ft_atoi_base(const char *str, int str_base)
// {
//     int i = 0;
//     int result = 0 ;
//     int sign  = 1;
//     int digit;

//     while (str[i] >= 9 && str[i] <= 13)
//         i++;
//     if (str[i] == '-' || str[i] == '+')
//     {
//         if (str[i] == '-')
//             sign = -1;
//         i++;
//     }

//     while (str[i])
//     {
//         if (str[i] >= '0' && str[i] <= '9')
//             digit = str[i] - '0';
//         else if (str[i] >= 'a' && str[i] <= 'z')
//             digit = str[i] - 'a' + 10;
//         else if (str[i] >= 'A' && str[i] <= 'Z')
//             digit = str[i] - 'A' + 10;
//         else
//             break;
//         if (digit >= str_base)
//             break;
//         result = result * str_base + digit;
//         i++;
//     }
//     return(result * sign);
// }
// #include <stdio.h>
// int main()
// {
//     int atoi = ft_atoi_base("-13268", 16);
//     printf("%d\n", atoi);
// }