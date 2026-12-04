#include <stdio.h>
int main() {
    int sm;

    printf("Enter your marks: ");
    scanf("%d", &sm);

    if(sm>35 && sm<=45) {
        printf("Pass without division");
    }
    else if(sm>45 && sm<=59) {
        printf("Second division");
    }
    else if(sm>59 && sm<75) {
        printf("First division");
    }
    else if(sm>=75 && sm<=100) {
        printf("Distinction");
    }
    else {
        printf("Fail");
    }

    return 0;
}
