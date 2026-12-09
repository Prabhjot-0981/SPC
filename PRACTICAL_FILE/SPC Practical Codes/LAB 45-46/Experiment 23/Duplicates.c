#include <stdio.h>

int main()
{
    int arr[50], n, i, j, count, seen, found = 0;

    printf("Enter number of elements : ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid size.\n");
        return 0;
    }
    printf("Enter %d elements : ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nDuplicate elements:\n");
    for (i = 0; i < n; i++) {
        seen = 0;
        for (j = 0; j < i; j++) {       // was it already counted?
            if (arr[j] == arr[i]) {
                seen = 1;
                break;
            }
        }
        if (seen)
            continue;

        count = 1;
        for (j = i + 1; j < n; j++)
            if (arr[j] == arr[i])
                count++;

        if (count > 1) {
            printf("%d occurs %d times\n", arr[i], count);
            found = 1;
        }
    }

    if (!found)
        printf("No duplicates found.\n");

    return 0;
}
