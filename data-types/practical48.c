#include <stdio.h>

struct student {
    int rollno;
    char studentname[50];
};

int main() {
    struct student s1;

    printf("Enter your roll number: ");
    scanf("%d", &s1.rollno);

    while(getchar() != '\n');

    printf("Enter your name: ");
    fgets(s1.studentname, sizeof(s1.studentname), stdin);

    printf("The student name is %s and their roll number is %d",
           s1.studentname, s1.rollno);

    return 0;
}
