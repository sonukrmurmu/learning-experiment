#include <stdio.h>

void printMatrix(int r, int c, int mat[r][c]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) printf("%d\t", mat[i][j]);
        printf("\n");
    }
}

int main() {
    int r1, c1, r2, c2;
    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    int A[r1][c1], B[r2][c2];

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++) scanf("%d", &A[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++) scanf("%d", &B[i][j]);

    // Addition and Subtraction
    if (r1 == r2 && c1 == c2) {
        int sum[r1][c1], diff[r1][c1];
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c1; j++) {
                sum[i][j] = A[i][j] + B[i][j];
                diff[i][j] = A[i][j] - B[i][j];
            }
        }
        printf("\nMatrix Addition (A + B):\n");
        printMatrix(r1, c1, sum);
        printf("\nMatrix Subtraction (A - B):\n");
        printMatrix(r1, c1, diff);
    } else {
        printf("\nAddition/Subtraction not possible (dimensions must match).\n");
    }

    // Multiplication
    if (c1 == r2) {
        int prod[r1][c2];
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c2; j++) {
                prod[i][j] = 0;
                for (int k = 0; k < c1; k++) {
                    prod[i][j] += A[i][k] * B[k][j];
                }
            }
        }
        printf("\nMatrix Multiplication (A * B):\n");
        printMatrix(r1, c2, prod);
    } else {
        printf("\nMultiplication not possible (columns of A must equal rows of B).\n");
    }

    return 0;
}