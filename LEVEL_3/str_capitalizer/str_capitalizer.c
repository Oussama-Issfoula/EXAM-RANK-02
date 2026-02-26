#include <unistd.h>

void capitaliza(char *str)
{
    int i = 0;
    while (str[i])
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;
        if ((str[i] >= 'a' && str[i] <= 'z') && str[i - 1] <= 32)
            str[i] -= 32;
        write(1, &str[i], 1);
        i++;
    }
}



int main(int ac, char **av)
{
    if (ac == 1)
    {
        write(1, "\\n", 1);
        return (0);
    }
    else
    {
        int i = 1;
        while (i <= ac - 1)
        {
            capitaliza(av[i]);
            write(1, "\n", 1);
            i++;
        }
    }
}




















// void capitaliz(char *s)
// {
//     int i = 0;
//     while (s[i])
//     {
//         if (s[i] >= 'A' && s[i] <= 'Z')
//             s[i] += 32;
//         if ((s[i] >= 'a' && s[i]  <= 'z') && s[i - 1] <= ' ')
//             s[i] -= 32;
//         write(1, &s[i], 1);
//         i++;
//     }
// }

// int main(int ac ,char **av)
// {
//     if (ac == 1)
//         write(1, "\n", 1);
//     else 
//     {
//         int i = 1;
//         while (i < ac)
//         {
//             capitaliz(av[i]);
//             write(1, "\n", 1);
//             i++;
//         }
//     }
// }
