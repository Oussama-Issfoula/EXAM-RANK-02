#include <unistd.h>

void	print_bits(unsigned char octet)
{
    int i = 8;
    unsigned char print = 0;

    while(i--)
    {
        print = (octet >> i & 1) + '0' ;
        write(1, &print, 1);
    }
}

// int main()
// {
//     int i = 2;
//     print_bits((unsigned char)i);
// }