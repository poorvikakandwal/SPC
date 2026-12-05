#include <stdio.h>

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    if(n % 2 == 0)
    {
        printf("Middle elements = %d and %d",
               a[n/2 - 1], a[n/2]);
    }
    else
    {
        printf("Middle element = %d", a[n/2]);
    }

    return 0;
}
