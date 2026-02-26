#include <unistd.h>

int main(int ac, char **av)
{
    if (ac == 2)
    {
        int i = 0;

       while (av[1][i])
       {
            if (av[1][i] >= 'a' && av[1][i] <= 'z')
            {
                int a = 0;
                while (a <= av[1][i] - 97)
                {
                    write(1, &av[1][i], 1);
                    a++;
                }
            }
            else if (av[1][i] >= 'A' && av[1][i] <= 'Z')
            {
                int a = 0;
                while (a <= av[1][i] - 65)
                {
                    write(1, &av[1][i], 1);
                    a++;
                }
            }
            else
                write(1, &av[1][i], 1);
            i++;
       } 
    }
    write(1, "\n", 1);
}
