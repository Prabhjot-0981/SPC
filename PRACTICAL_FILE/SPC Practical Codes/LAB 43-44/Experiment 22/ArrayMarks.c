#include <stdio.h>

int main()
{
    int marks[50], n, i, j, total = 0, highest, lowest;
    float average;
    int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int B[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int sum[3][3];

    printf("Enter number of students : ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of students.\n");
        return 0;
    }
    printf("Enter marks of %d students : ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    highest = lowest = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = (float)total / n;

    printf("\nTotal marks   : %d\n", total);
    printf("Average marks : %.2f\n", average);
    printf("Highest marks : %d\n", highest);
    printf("Lowest marks  : %d\n", lowest);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            sum[i][j] = A[i][j] + B[i][j];

    printf("\nMatrix A + Matrix B :\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", sum[i][j]);
        printf("\n");
    }

    return 0;
}
