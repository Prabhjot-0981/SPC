#include <stdio.h>

/* (a) factorial of n */
long factorial(int n)
{
    long fact = 1;
    int i;
    for (i = 2; i <= n; i++)
        fact *= i;
    return fact;
}

/* (b) returns 1 if n is prime, otherwise 0 */
int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

/* (c) swaps two numbers using pointers (call by reference) */
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int n, p, a, b;

    printf("Enter a number (0-12) for factorial : ");
    scanf("%d", &n);
    if (n >= 0 && n <= 12)
        printf("Factorial of %d = %ld\n", n, factorial(n));
    else
        printf("Factorial is supported only for 0 to 12.\n");

    printf("\nEnter a number to check prime : ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number\n", p);
    else
        printf("%d is not a prime number\n", p);

    printf("\nEnter two numbers to swap : ");
    scanf("%d %d", &a, &b);
    printf("Before swapping : a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping  : a = %d, b = %d\n", a, b);

    return 0;
}
