#include <stdio.h>

int main()
{
    int a = 12, b = 5, c, x, y;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical operators ---\n");
    printf("(a > 10) && (b > 10) : %d\n", (a > 10) && (b > 10));
    printf("(a > 10) || (b > 10) : %d\n", (a > 10) || (b > 10));
    printf("!(a > 10)            : %d\n", !(a > 10));

    printf("\n--- Assignment operators ---\n");
    c = a;   printf("c = a   -> c = %d\n", c);
    c += b;  printf("c += b  -> c = %d\n", c);
    c -= b;  printf("c -= b  -> c = %d\n", c);
    c *= b;  printf("c *= b  -> c = %d\n", c);
    c /= b;  printf("c /= b  -> c = %d\n", c);
    c %= b;  printf("c %%= b  -> c = %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    x = 10;
    y = x++;  printf("y = x++ -> y = %d, x = %d\n", y, x);
    y = ++x;  printf("y = ++x -> y = %d, x = %d\n", y, x);
    y = x--;  printf("y = x-- -> y = %d, x = %d\n", y, x);
    y = --x;  printf("y = --x -> y = %d, x = %d\n", y, x);

    printf("\n--- Bitwise operators ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
