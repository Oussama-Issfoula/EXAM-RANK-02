#include <stdio.h>
#include <stdlib.h>

int *ft_range(int start , int end)
{
    int i = 0;
    int len;
    int *list;

    if (start <= end)
        len = end - start + 1;
    else
        len = start - end + 1;
    
    list = malloc(sizeof(int) * len);
    if (!list) 
        return (NULL);
    while (i < len)
    {
        if (start < end)
            list[i] = start++;
        else
            list[i] = start--;
        i++;
    }
    return (list);

}

// int main()
// {
//     int *list = ft_range(-1, 3);
//     int i = 0;
//     int len_list = 3 - (-1);

//     while(i < len_list)
//     {
//         printf("%d ,", list[i]);
//         i++;;
//     }
// }