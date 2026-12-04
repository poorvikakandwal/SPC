#include <stdio.h>
int main(){
    int a=10;
    printf("%d\n", &a);
    printf("%d\n",a);
    int *d=&a; //we put the address of a in pointer d
    printf("%d\n",*d);
    printf("%d\n",d); //address of a gets printed since it's in d
}
