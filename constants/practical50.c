#include <stdio.h>
#define PI 3.14 //global macro definition

int main() {
    int x = 10;
    int y = x * PI; // 3.14 * 10 = 31.4 but int so 31
    printf("%d", y);

    return 0;
}
