#include <stdio.h>

/* returns 1 if n is prime, otherwise 0 */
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

/* prints all the prime numbers between low and high */
void printPrimes(int low, int high)
{
    int i, count = 0;

    printf("Prime numbers between %d and %d are:\n", low, high);
    for (i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal primes found = %d\n", count);
}

int main()
{
    int low, high;

    printf("Enter the interval (lower upper) : ");
    scanf("%d %d", &low, &high);
    printPrimes(low, high);

    return 0;
}
