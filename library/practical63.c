#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <time.h>

int main() {
    int x = 25;
    char myword[] = "my class";
    char destinationWord[10];
    float a = 7.3;
    char mychar = 'A';

    strcpy(destinationWord, myword);
    time_t mytime;

    printf("the original value is %d\n", x);
    printf("the abs will be used to make it positive %d\n", abs(x));
    printf("the length of word is %d\n", strlen(myword));
    printf("destination word is %s\n", destinationWord);
    printf("ceil function %.0f\n", ceil(a));
    printf("floor function %.0f\n", floor(a));

    (isalpha(mychar)) ? printf("alphabet\n") : printf("not an alphabet\n");

    time(&mytime);
    printf("%s\n", ctime(&mytime));

    return 0;
}
