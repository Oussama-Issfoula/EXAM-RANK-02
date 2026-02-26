#include <unistd.h>

int ft_atoi(char *s)
{
    int i = 0 ;
    int result = 0;
    int sign = 1;

    while(s[i] >= 9 && s[i] <= 13)
        i++;
    if (s[i] == '-' && s[i] == '+')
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
    return (result * sign);
}


int is_prime(int nb)
{
    int i = 2;

    if (nb < 2)
        return (0);
    
    while (i <= nb / 2)
    {
        if (nb % i == 0)
            return (0);
        i++;
    }
    return (1);
}

void ft_putnbr(int nb )
{
    if (nb >= 10)
        ft_putnbr(nb / 10);
    char c = nb % 10 + '0';
    write(1, &c, 1);
}


int main(int ac ,char **av)
{ 
    if (ac == 1)
    {
        write(1, "0\n", 2);
        return (0);
    }
    
    if (ac == 2)
    {
        int nb = ft_atoi(av[1]);
        int sum = 0;

        if (nb > 0)
        {
            while (nb > 1)
            {
                if (is_prime(nb))
                    sum += nb;
                nb--;
            }  
        }

        ft_putnbr(sum);
    }
    write(1, "\n", 1);
}