#include <stdio.h>
int main () {
int age;
char citizen; //to check nationality, Y and y means yes they are an indian citizen
scanf("%d %c", &age,&citizen);
if(age>=18){
   if(citizen=='Y' || citizen=='y') {
    printf("Eligible to vote");
   }
   else {
    printf("Not eligible to vote");
   }
}
else {
    printf("Not eligible to vote");
}
 }
