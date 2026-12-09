#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2, code = 66;
    float implicitDiv, explicitDiv, price = 66.7f;
    char ch = 'A';

    /* Part 1 : maximum of three numbers using the ternary operator */
    printf("Enter three integers : ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d = %d\n", a, b, c, max);

    /* Part 2 : type casting */
    printf("\n--- Type casting ---\n");
    implicitDiv = x / y;            // integer division happens first
    explicitDiv = (float)x / y;     // x is converted to float first
    printf("x = %d, y = %d\n", x, y);
    printf("x / y        = %.2f  (implicit conversion)\n", implicitDiv);
    printf("(float)x / y = %.2f  (explicit casting)\n", explicitDiv);
    printf("(int)price   = %d    (%.1f truncated)\n", (int)price, price);
    printf("(int)ch      = %d    (ASCII value of '%c')\n", (int)ch, ch);
    printf("(char)code   = %c     (character of ASCII code %d)\n",
           (char)code, code);
    printf("(float)code  = %.2f\n", (float)code);

    return 0;
}
