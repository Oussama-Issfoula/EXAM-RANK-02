#include <stdio.h>
#include <stdlib.h>

int count_len(int nb)
{
    int i =0;
    if (nb <= 0)
        i++;
    while (nb != 0 )
    {
        nb = nb / 10;
        i++;
    }
    return (i);
}


char *ft_itoa(int nb)
{
    int len;
    char *str;
    int i ;


    len = count_len(nb);
    str = malloc(sizeof(char) * (len + 1));
    if (!str)
        return (NULL);
    str[len] = '\0';
    i = len - 1;

    if (nb < 0)
    {
        str[0] = '-';
        nb = -nb;
    }
    
    while (nb > 9)
    {
        str[i] = nb % 10 + '0';
        nb = nb / 10;
        i--;
    }
    str[i] = nb + '0';
    return (str);

}
// #include <stdio.h>
// int main()
// {
//    char *str = ft_itoa(-1234);
//    printf("%s\n", str);
//}



























// int count_len(int nb)
// {
//     int i = 0;
//     if (nb < 0)
//         i++;
//     while (nb != 0)
//     {
//         nb = nb / 10;
//         i++;
//     }
//     return(i);
// }

// char *ft_itoa(int nb)
// {
//     int len ;
//     char *str;
//     int i;
    
//     len = count_len(nb);
//     str = malloc (sizeof(char) * (len + 1));
//     if(!str)
//         return (NULL);
//     str[len] = '\0';

//     i = len - 1;
//     if (nb < 0)
//     {
//         str[0] = '-';
//         nb = -nb;
//     }

//     while (nb > 9)
//     {
//         str[i] = nb % 10 + '0';
//         nb = nb / 10;
//         i--; 
//     }
//     str[i] = nb + '0';
//     return (str);

// }

// int main()
// {
//     char *str = ft_itoa(-1234);
//     printf("%s\n", str);
// }


































// int count_len(int nb)
// {
//     int i = 0;
//     if (nb <= 0)
//         i++;
//     while (nb != 0)
//     {
//         nb = nb / 10;
//         i++;
//     }
//     return (i);
// }

// char	*ft_itoa(int nbr)
// {
//     int i;
//     int len ;
//     char *str ;

//     len = count_len(nbr);
//     str = malloc(sizeof(char) * (len + 1));
//     if (!str)
//         NULL;
    
//     str[len] ='\0';
//     i = len -1 ;
//     if (nbr < 0)
//     {
//         str[0] = '-';
//         nbr = -nbr;
//     }

//     while (nbr > 9)
//     {
//         str[i] = nbr % 10 + '0';
//         nbr = nbr/10 ;
//         i--; 
//     }
//     str[i] = nbr +'0';
//     return (str);


// }
// // #include <stdio.h>
// // int main()
// // {
// //     char *str = ft_itoa(-1234);
// //     printf("%d\n", str);
// // }