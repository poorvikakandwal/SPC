#include <stdio.h>
int main()
{
int n,r,rr,s;
printf("Enter a 4 digit number: ");
    scanf("%d",&n);
    r=n%10;
    rr=n/1000; 
    s=r+rr;
    printf("%d",s);
    return 0;
}
