#include<stdio.h>
int main()
{
    int n;
    printf("enter length of array: ");
    scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i=0;i<n;i++)
    {
        a[i]=a[n-1-i];
    }
    printf("Reversed array: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}