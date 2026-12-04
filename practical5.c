#include <stdio.h>
int main()
{
int n,rem,
    res=0;
    printf("Enter any positive number: ");
    scanf("%d",&n);
    while(n>0) {
        rem=n%10; 
        n=n/10; 
        res=res*10 +rem;
    }
      printf("%d",res);
    return 0;
}
