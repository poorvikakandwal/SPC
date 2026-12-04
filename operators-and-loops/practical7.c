#include <stdio.h>
int main () {
    int n,m,i;
    printf("Enter a number and the limit: ");
    scanf("%d %d", &n,&m);

    for (i=1;i<=m;i++)
    {
        printf("%dx%d=%d\n",n,i,n*i);
    }
   
}
