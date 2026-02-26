

#include <unistd.h>

unsigned char	reverse_bits(unsigned char octet)
{
    unsigned char rev = 0;
    int i = 8;
    while (i--)
    {
        rev = (rev << 1) | (octet & 1);
        octet = octet >> 1 ;
    }
    return (rev);
}

// int main()
// {
//     unsigned char nm = reverse_bits((unsigned char)2);
//     unsigned char bit = 0 ;
//     int i = 8 ;
//     while (i--)
//     {
//         bit = (nm >> i & 1) + '0';
//         write(1, &bit , 1 );
//     }
// }