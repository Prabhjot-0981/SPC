#include <stdio.h>

int main()
{
    int i, n, sum = 0;
    int first = 0, second = 1, next;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers : ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N : ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break, continue and goto */
    printf("\n(c) Loop control statements\n");

    printf("    continue (skip multiples of 3) : ");
    for (i = 1; i <= 10; i++) {
        if (i % 3 == 0)
            continue;
        printf("%d ", i);
    }

    printf("\n    break (stop when i = 6)        : ");
    for (i = 1; i <= 10; i++) {
        if (i == 6)
            break;
        printf("%d ", i);
    }

    printf("\n    goto (jump out when i = 4)     : ");
    for (i = 1; i <= 10; i++) {
        if (i == 4)
            goto end;
        printf("%d ", i);
    }
end:
    printf("\n    Control moved to the label 'end' using goto.\n");

    return 0;
}
