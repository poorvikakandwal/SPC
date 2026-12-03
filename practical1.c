#include <stdio.h>
#include <math.h>
int main()
{
float p,r,t,result;
    scanf("%f %f %f",&p,&r,&t);
    // formula=p(1+r/100)^t
    result=p*pow(1+(r/100),t); 
    printf("%.1f",result);
    return 0;
