
#include <stdio.h>
int main()
{
    int i, y, w, d;

    printf("Enter the number of days: ");
    scanf("%d", &i);

    y = i / 365;
    w = (i % 365) / 7;
    d = (i % 365) % 7;

    printf("%d Years %d Weeks and %d Days", y, w, d);

    return 0;
}
