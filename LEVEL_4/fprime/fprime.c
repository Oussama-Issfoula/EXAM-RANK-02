#include <unistd.h>
#include <stdlib.h>

int main(int ac, char **av)
{
    if ( ac == 2)
    {
        int nb = atoi(av[1]);

        if (nb == 1)
            printf("1");

        while (nb != 0)
        {
            
        }
    }
    write(1, "\n", 1);
}