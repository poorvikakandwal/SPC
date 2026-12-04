#include <stdio.h>
int main () {
    int a=10;
    printf("%d \n", a++); //post increment so it prints 10 but increases a to 11 after that
    printf("%d \n", ++a); //pre increment so it prints 12 (changed value 11 after post increment above)
    printf("%d \n", a--);
    printf("%d \n", --a);

}
