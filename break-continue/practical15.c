#include<stdio.h>
int main(){
    for(int i=1;i<=20;i++){
        if(i==13){
            break; //breaks the loop, break is used in searching
        }
        else {
            printf("%d\n",i);
        }
    }

    for(int i=1;i<=20;i++){
        if(i==13){
            continue; //skips it
        }
        else {
            printf("%d\n",i);
        }
    }
}
