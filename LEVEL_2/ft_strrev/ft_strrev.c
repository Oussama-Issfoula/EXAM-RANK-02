#include <stdio.h>


char    *ft_strrev(char *str)
{
    int len = 0;
    int i = 0;
    char tmp ;

    while (str[len])
        len++;
    
    
    while (i <= len-1)
    {
        tmp = str[i];
        str[i] = str[len-1];
        str[len-1]= tmp;
        i++;
        len--;
    }
    return (str);
}

// int main()
// {
//     char name[] = "oussama issfoula";
//     ft_strrev(name);
//     printf("%s\n", name);
// }