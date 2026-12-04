#include <stdio.h>
int main() {
    int marks;
    printf("Enter your marks: ");
    scanf("%d", &marks);

    if(marks >= 40) {
        printf("Student is passed");
    } else {
        printf("Student is failed");
    }

    return 0;
}
