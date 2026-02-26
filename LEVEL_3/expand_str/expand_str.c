#include <unistd.h>

int main(int ac , char **av)
{
    if (ac == 2)
    {
        int i = 0;
        int space = 0;
        while (av[1][i] <= ' ')
            i++;
        while (av[1][i])
        {
            if (av[1][i] <= 32)
                space = 1;
            
            if (av[1][i] != ' ')
            {
                if(space)
                    write(1, "   ", 3);
                space = 0;
                write(1, &av[1][i], 1);
            }
            i++;

        }
    }
    write(1, "\n", 1);
}