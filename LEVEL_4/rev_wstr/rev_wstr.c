#include <unistd.h>

void rev_wstr(char *str)
{
    int i = 0;
    int j;
    while (str[i])
        i++;
    i= i-1;
    while (i >= 0)
    {
        while (str[i] != ' ' && str[i] != '\t' && i >= 0 )
            i--;

        j = i + 1;
        while (str[j] && (str[j] != ' ' && str[j] != '\t'))
        {
            write(1, &str[j], 1);
            j++;
        }
        if (i > 0)
            write(1, " ", 1);
        i--;
        
    }
}

int main(int ac , char **av)
{
    if (ac == 2)
        rev_wstr(av[1]);
    write(1, "\n", 1);
}