#include <stdio.h>

int ft_strlen(char *str)
{
    int i = 0;
    while (str[i])
        i++;
    return(i);
}

// int main()
// {
//     char str[] = "oussama issfoula incha allh had ara valide :";
//     int ai = ft_strlen(str);
//     printf("%d\n", ai);
// }