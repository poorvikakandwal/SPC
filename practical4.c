#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int a,b,c,d,result;
   printf("Enter four single digits: ");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    result=(a*1000)+(b*100)+(c*10)+d;
    printf("%d",result);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
