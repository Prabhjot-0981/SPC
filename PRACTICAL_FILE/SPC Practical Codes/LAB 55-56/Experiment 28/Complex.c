#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex x, struct Complex y)
{
    struct Complex result;
    result.real = x.real + y.real;
    result.imag = x.imag + y.imag;
    return result;
}

void display(struct Complex c)
{
    if (c.imag >= 0)
        printf("%.1f + %.1fi\n", c.real, c.imag);
    else
        printf("%.1f - %.1fi\n", c.real, -c.imag);
}

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary part of first number  : ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number : ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add(c1, c2);

    printf("\nFirst number  : ");
    display(c1);
    printf("Second number : ");
    display(c2);
    printf("Sum           : ");
    display(sum);

    return 0;
}
