#include <unistd.h>

int ft_atoi(char *s)
{
    int i = 0;
    int result = 0 ;
    int sign = 1;

    while (s[i] >= 9 && s[i] <= 13)
        i++;
    if (s[i] == '-' || s[i] == '+')
    {
        if (s[i] == '-')
            sign = -1 ;
        i++;
    }

    while (s[i] >= '0' && s[i] <= '9')
    {
        result = result * 10 + (s[i] - '0');
        i++;
    }
    return (result *sign);
    
}
void put_hex(int nb)
{
    char *base = "0123456789abcdef";

    if (nb >= 16)
        put_hex(nb / 16);

    nb = base[nb%16];
    write(1, &nb, 1);

}

int main(int ac , char **av)
{
    if (ac == 2)
    {
        int nb = ft_atoi(av[1]);
        put_hex(nb);
    }
    write(1, "\n", 1);
}