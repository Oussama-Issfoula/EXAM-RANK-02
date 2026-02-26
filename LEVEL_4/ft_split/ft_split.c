#include <stdio.h>
#include <stdlib.h>



char **ft_split(char *str)
{
    int i = 0;
    int j = 0;
    int k;
    char **ptr = malloc(999);

    while (str[i])
    {
        k = 0;
        ptr[j] = malloc(999);
        
        while (str[i] == ' ' || str[i] == '\t')
            i++;
        
        if (str[i] == '\0')
            break;

        while (str[i])
        {
            if (str[i] != ' ' && str[i] != '\t')
                ptr[j][k] = str[i];
            else
                break ;
            k++;
            i++;
        }
        ptr[j][k] = '\0';
        j++;
    }
    ptr[j] = NULL;
    return (ptr);
}






















// char **ft_split(char *str)
// {
//     int i = 0;
//     int j = 0;
//     int k ;
//     char **ptr = malloc(999);

//     while (str[i])
//     {
//         k = 0;
//         ptr[j] = malloc(999);
//         while (str[i] == ' ' || str[i] == '\t')
//             i++;
//         if (str[i] == '\0')
//             break;

//         while(str[i])
//         {
//             if (str[i] != ' ' && str[i] != '\t')
//                 ptr[j][k] = str[i];
//             else
//                 break;
//             k++;
//             i++;
//         }
//         ptr[j][k] = '\0';
//         j++;
//     }
//     ptr[j] = NULL;
//     return(ptr);
// }













// char **ft_split(char *str)
// {
//     int i = 0;
//     int j = 0;
//     int k;
//     char **ptr = malloc(999);

//     while (str[i])
//     {
//         k = 0;
//         ptr[j]= malloc(999);
//         while (str[i] == ' ' || str[i] == '\t')
//             i++;
//         if (str[i] == '\0')
//             break;
        
//         while (str[i])
//         {
//             if (str[i] != ' ' && str[i] != '\t')
//                 ptr[j][k] = str[i];
//             else
//                 break;
//             i++;
//             k++;
//         }
//         ptr[j][k] = '\0';
//         j++;
//     }
//     ptr[j] = NULL;
//     return (ptr);
// }

int main()
{
    char *s = "oussama issfoula ghada inchalha exam valid @";
    char **tab = ft_split(s);
    int i = 0;
    while (tab[i])
    {
        printf("%s \n", tab[i]);
        i++;
    }
}