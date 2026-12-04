#include <stdio.h>
int main() {
    char name[50];
    int age;
    float salary;

    scanf("%s %d %f",&name,&age,&salary);

    printf("Name: %s\n",name);
    printf("Age: %d\n",age);
    printf("Salary: %.2f",salary);

    return 0;
}
