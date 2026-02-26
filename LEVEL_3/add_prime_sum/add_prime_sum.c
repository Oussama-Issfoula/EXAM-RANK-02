#include <unistd.h>

int ft_atoi(char *str)
{
    int i= 0 ;
    int result = 0 ;
    int sign = 1;

    while (str[i] >= 9 && str[i] <= 13 )
        i++;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (result * sign);
}

int is_prime(int nbr)
{
    if (nbr < 2)
        return (0);
        
    int i = 2 ;
    while (i <= nbr / 2)
    {
        if (nbr % i == 0)
            return (0);
        i++;
    }
    return (1);
}

void ft_putnbr(int nb)
{
    if (nb >= 10)
        ft_putnbr(nb /10);
    char c =  nb % 10 + '0';
    write(1, &c, 1);
}

int main(int ac , char** av)
{
    if (ac != 2)
    {
        write(1, "0\n", 2);
        return(0);
    }
    if (ac == 2)
    {
        int sum = 0;
        int nb = ft_atoi(av[1]);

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