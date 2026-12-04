#include <stdio.h>
int main() {
    const int a = 10;
    printf("%d", a);

    a = 20; // THIS WILL CAUSE ERROR: Cannot modify a const variable

    printf("%d", a);
    return 0;
}
