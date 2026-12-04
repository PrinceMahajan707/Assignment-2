#include<stdio.h>
int main()
{
    int a[3][3],i,j;
    printf("Enter 3x3 matrix elements:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter element at position [%d][%d]: ", i, j);
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        int sum=0;
        for(j=0;j<3;j++)
        {
            sum+=a[i][j];
        }
        printf("Sum of elements in row %d is: %d\n", i+1, sum);
    }
}