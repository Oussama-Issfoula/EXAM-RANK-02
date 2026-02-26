#include <stdio.h>

int max(int *tab, unsigned int len)
{
    unsigned int i = 0;
    int max = 0;
    while (i < len)
    {
        if (tab[i] > max)
            max = tab[i];
        i++;
    }
    return (max);
}


// int main()
// {
//     int tab[6] ={ 12 , 231, 44, 23 ,55,123};
//     int mazz = max(tab, 6);
//     printf("%d\n", mazz);
// }