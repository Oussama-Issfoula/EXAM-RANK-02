#include<unistd.h> 

int ft_atoi(char *s)
{
    int i =0;
    int result = 0;
    int sign = 1;

    while (s[i] >= 9 && s[i] <= 13)
        i++;
    if (s[i] == '-' || s[i] == '+')
    {
        if (s[i] == '-')
            sign = -1;
        i++;
    }
    while (s[i] >= '0' && s[i] <= '9')
    {
        result = result * 10 + (s[i] -'0');
        i++;
    }
    return(result * sign);
}

void ft_putstr(char *str)
{
    int i = 0;
    while (str[i])
    {
        write(1, &str[i], 1);
        i++;
    }
}

void ft_putnbr(int nb )
{
    if (nb >= 10)
        ft_putnbr(nb /10);
    char c = nb % 10 + '0';
    write(1, &c, 1);
}

int main(int ac, char **av)
{
    if (ac != 2)
    {
        write(1, "\n", 1);
        return (0);
    }
    if (ac == 2)
    {
        int i = 1;
        int nb = ft_atoi(av[1]);
        while (i <= 9)
        {
            ft_putnbr(i);
            ft_putstr(" x ");
            ft_putnbr(nb);
            ft_putstr(" = ");
            ft_putnbr(i*nb);
            write(1, "\n", 1);
            i++;

        }
    }
   
}