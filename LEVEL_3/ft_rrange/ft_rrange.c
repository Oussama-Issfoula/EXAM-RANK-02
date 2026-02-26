#include <stdlib.h>
#include <stdio.h>

int *ft_rrange(int start, int end)
{
    int i =0;
    int *list;
    int len;

    if (start <= end)
        len = end - start + 1;
    else 
        len = start - end + 1;

    list = malloc (sizeof(int) * len);
    if (!list)
        return(NULL);
    
    while (i < len)
    {
        if (start < end)
            list[i] = end--;
        else 
            list[i] = end++;
        i++;
    }
    return(list);
}