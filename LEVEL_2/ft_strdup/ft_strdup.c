#include <stdlib.h>

int ft_strlen(char *str)
{
    int i = 0;
    while (str[i])
        i++;
    return(i);
}

char *ft_strdup(char *src)
{
    int len = ft_strlen(src);
    char *new_str ;
    int i = 0;

    new_str = malloc(sizeof(char) * len);
    while (src[i])
    {
        new_str[i] = src[i];
        i++;
    }
    new_str[len]= '\0';
    return(new_str);
}


// #include <stdio.h>
// int main()
// {
//     char *name = ft_strdup("oussama issfoula");
//     printf("%s\n",name);
// }