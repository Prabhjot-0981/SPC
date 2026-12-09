#include <stdio.h>
#include <string.h>

/* strrev() is not standard C, so a user-defined version is used */
void reverseString(char s[])
{
    int i = 0, j = (int)strlen(s) - 1;
    char temp;
    while (i < j) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int main()
{
    char str1[100], str2[100];
    int choice, result;

    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen   2. strcat   3. strcpy\n");
        printf("4. strcmp   5. strrev   6. Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter a string : ");
            scanf("%99s", str1);
            printf("Length of \"%s\" = %d\n", str1, (int)strlen(str1));
            break;
        case 2:
            printf("Enter first string  : ");
            scanf("%49s", str1);
            printf("Enter second string : ");
            scanf("%49s", str2);
            strcat(str1, str2);
            printf("After strcat : %s\n", str1);
            break;
        case 3:
            printf("Enter the source string : ");
            scanf("%99s", str2);
            strcpy(str1, str2);
            printf("Copied string : %s\n", str1);
            break;
        case 4:
            printf("Enter first string  : ");
            scanf("%99s", str1);
            printf("Enter second string : ");
            scanf("%99s", str2);
            result = strcmp(str1, str2);
            if (result == 0)
                printf("Both strings are equal\n");
            else if (result < 0)
                printf("\"%s\" is smaller than \"%s\"\n", str1, str2);
            else
                printf("\"%s\" is greater than \"%s\"\n", str1, str2);
            break;
        case 5:
            printf("Enter a string : ");
            scanf("%99s", str1);
            reverseString(str1);
            printf("Reversed string : %s\n", str1);
            break;
        case 6:
            printf("Exiting the program...\n");
            break;
        default:
            printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);

    return 0;
}
