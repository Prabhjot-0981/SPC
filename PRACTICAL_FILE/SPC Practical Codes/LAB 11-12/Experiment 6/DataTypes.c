#include <stdio.h>
#include <limits.h>

int main()
{
    unsigned char uc = 255;
    long long big = 123456789012LL;
    int a = 17, b = 5;

    printf("---- Size of data types ----\n");
    printf("char          : %d byte\n", (int)sizeof(char));
    printf("short int     : %d bytes\n", (int)sizeof(short int));
    printf("int           : %d bytes\n", (int)sizeof(int));
    printf("unsigned int  : %d bytes\n", (int)sizeof(unsigned int));
    printf("long int      : %d bytes\n", (int)sizeof(long int));
    printf("long long int : %d bytes\n", (int)sizeof(long long int));
    printf("float         : %d bytes\n", (int)sizeof(float));
    printf("double        : %d bytes\n", (int)sizeof(double));
    printf("long double   : %d bytes\n", (int)sizeof(long double));

    printf("\n---- Ranges (limits.h) ----\n");
    printf("int           : %d to %d\n", INT_MIN, INT_MAX);
    printf("unsigned int  : 0 to %u\n", UINT_MAX);
    printf("short int     : %d to %d\n", SHRT_MIN, SHRT_MAX);

    printf("\n---- Type modifiers ----\n");
    uc = uc + 1;                    
    printf("unsigned char 255 + 1 = %d (wraps around)\n", uc);
    printf("long long value       = %lld\n", big);

    printf("\n---- Arithmetic (a = %d, b = %d) ----\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("(float)a / b = %.2f\n", (float)a / b);

    return 0;
}
