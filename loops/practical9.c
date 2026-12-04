#include <stdio.h>
int main(){
    int i=100;
    do{
        printf("%d ",i);
        i++;
    }
    while(i<=5);
}

/* this differs from for loop because do-while loop executes the body at least once before checking the condition */
