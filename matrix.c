#include <stdio.h>

int main() {
    int A[2][2], B[2][2];
    int sum[2][2] = {0};
    int mul[2][2] = {0};
    int i, j, k;

    printf("Enter first matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);

    printf("Enter second matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum[i][j] = A[i][j] + B[i][j];

            for (k = 0; k < 2; k++)
                mul[i][j] += A[i][k] * B[k][j];
        }
    }

    printf("Addition:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }

    printf("Multiplication:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++)
            printf("%d ", mul[i][j]);
        printf("\n");
    }

    return 0;
}