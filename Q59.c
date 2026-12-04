#include <stdio.h>

int main(void)
{
    int a[100], n, key, i, count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 0;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element whose occurrence you want to count: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (a[i] == key)
            count++;
    }

    printf("%d occurs %d time(s) in the array.\n", key, count);

    return 0;
}
