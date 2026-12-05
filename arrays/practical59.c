#include <stdio.h>

int main()
{
    char a[100], temp;
    int n, i, j;

    printf("Enter number of characters: ");
    scanf("%d", &n);

    printf("Enter characters:\n");

    for(i = 0; i < n; i++)
    {
        scanf(" %c", &a[i]);
    }

    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-1-i; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    printf("Sorted characters:\n");

    for(i = 0; i < n; i++)
    {
        printf("%c ", a[i]);
    }

    return 0;
}
