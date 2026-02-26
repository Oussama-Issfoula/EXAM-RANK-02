#include <string.h>


size_t	ft_strcspn(const char *s, const char *reject)
{
    size_t i = 0;

    while (s[i])
    {
        if (s[i] == reject[0])
            return (i);    
        i++;
    }
    return (i);
    
}

// #include <stdio.h>

// int main()
// {
//    size_t t = ft_strcspn("hello", "xyz");
//    printf("%ld\n", t);
// }