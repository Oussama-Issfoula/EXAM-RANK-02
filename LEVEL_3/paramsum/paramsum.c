#include <unistd.h>

void ft_putnbr(int nb)
{
    if (nb >= 10 )
        ft_putnbr(nb / 10);
    char c = nb % 10 + '0';
    write(1, &c, 1);
}


int main(int ac, char **av)
{
    (void)av;
    if (ac == 1)
    {
        write(1, "0\n", 2);
        return (0);
    }
    int len = ac - 1;
    ft_putnbr(len);
    write(1, "\n", 1);
}