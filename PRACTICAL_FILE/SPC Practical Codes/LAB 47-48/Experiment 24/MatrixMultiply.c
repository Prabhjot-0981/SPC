#include <stdio.h>

int main()
{
    int A[10][10], B[10][10], C[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns of matrix A : ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of matrix B : ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Multiplication is not possible: ");
        printf("columns of A must be equal to rows of B.\n");
        return 0;
    }
    if (r1 > 10 || c1 > 10 || c2 > 10) {
        printf("Matrix size is limited to 10 x 10.\n");
        return 0;
    }

    printf("Enter the elements of matrix A (row-wise) :\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &A[i][j]);

    printf("Enter the elements of matrix B (row-wise) :\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &B[i][j]);

    /* C = A x B */
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (k = 0; k < c1; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
    }

    printf("\nProduct matrix C = A x B :\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%5d", C[i][j]);
        printf("\n");
    }

    return 0;
}
