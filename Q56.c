#include <stdio.h>

int main(void)
{
    int a[3][3], b[3][3], diff[3][3], i, j;

    printf("Enter 9 elements of first matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Enter 9 elements of second matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            diff[i][j] = a[i][j] - b[i][j];

    printf("Difference (first matrix - second matrix):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d ", diff[i][j]);
        printf("\n");
    }

    return 0;
}