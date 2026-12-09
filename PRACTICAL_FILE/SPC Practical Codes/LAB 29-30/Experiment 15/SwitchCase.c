#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;
    int num;

    /* (i) vowel or consonant */
    printf("Enter an alphabet : ");
    scanf(" %c", &ch);

    if (!isalpha(ch)) {
        printf("%c is not an alphabet.\n", ch);
    } else {
        switch (tolower(ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a VOWEL\n", ch);
                break;
            default:
                printf("%c is a CONSONANT\n", ch);
        }
    }

    /* (ii) positive, negative or zero */
    printf("\nEnter a number : ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {    // gives 1, -1 or 0
        case 1:
            printf("%d is POSITIVE\n", num);
            break;
        case -1:
            printf("%d is NEGATIVE\n", num);
            break;
        case 0:
            printf("The number is ZERO\n");
            break;
    }

    return 0;
}
