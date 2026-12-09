Two matrices A (r1 × c1) and B (r2 × c2) can be multiplied only if the number of columns of A equals the number of rows of B (c1 = r2). The product C has r1 rows and c2 columns.
Each element is calculated as C[i][j] = A[i][0]×B[0][j] + A[i][1]×B[1][j] + ... , which needs three nested for loops: i for rows of A, j for columns of B and k for the common dimension.
