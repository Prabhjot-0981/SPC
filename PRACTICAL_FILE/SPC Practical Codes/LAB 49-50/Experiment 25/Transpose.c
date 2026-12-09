#include <stdio.h>

int main()
{
    int A[10][10], T[10][10];
    int rows, cols, i, j;

    printf("Enter rows and columns of the matrix : ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || cols < 1 || rows > 10 || cols > 10) {
        printf("Matrix size must be between 1 x 1 and 10 x 10.\n");
        return 0;
    }

    printf("Enter the elements (row-wise) :\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &A[i][j]);

    /* transpose : rows become columns */
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            T[j][i] = A[i][j];

    printf("\nOriginal matrix (%d x %d) :\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            printf("%4d", A[i][j]);
        printf("\n");
    }

    printf("\nTranspose matrix (%d x %d) :\n", cols, rows);
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++)
            printf("%4d", T[i][j]);
        printf("\n");
    }

    return 0;
}
