#include <stdio.h>
int main() {
    int a,b,c,total;
    float average;

    scanf("%d %d %d",&a,&b,&c);

    total = a+b+c;
    average = total/3.0;

    printf("Total = %d\n",total);
    printf("Average = %.2f",average);

    return 0;
}
