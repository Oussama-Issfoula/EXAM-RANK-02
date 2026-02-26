#include <stdio.h>

void sort_int_tab(int *tab , int size)
{
    int i = 0;
    int j = 0;
    int swp;

    while (i < size)
    {
        j = i;
        while (j < size)
        {
            if(tab[i] > tab[j])
            {   
                swp = tab[i] ;
                tab[i] = tab[j];
                tab[j] = swp;
            }
            j++;
        }
        i++;
    }
}




// void sort_int_tab(int *tab, unsigned int size)
// {
//     unsigned int i;
//     unsigned int j;
//     int swp;

//     i = 0;
//     while (i < size)
//     {
//         j = i;
//         while (j < size)
//         {
//             if (tab[i] > tab[j])
//             {
//                 swp = tab[i];
//                 tab[i] = tab[j];
//                 tab[j] = swp;
//             }
//             j++;
//         }
//         i++;
//     }
    
// }