#include <stdio.h>

int main()
{
    long num, temp, reverse = 0;
    int digits = 0, digit;

    printf("Enter a positive number : ");
    scanf("%ld", &num);

    if (num < 0) {
        printf("Please enter a positive number.\n");
        return 0;
    }

    /* count the digits (do-while runs at least once) */
    temp = num;
    do {
        digits++;
        temp = temp / 10;
    } while (temp != 0);

    /* reverse the number */
    temp = num;
    while (temp != 0) {
        digit = temp % 10;              // last digit
        reverse = reverse * 10 + digit; // append it to the reverse
        temp = temp / 10;               // remove the last digit
    }

    printf("Number of digits in %ld = %d\n", num, digits);
    printf("Reverse of %ld = %ld\n", num, reverse);

    return 0;
}
