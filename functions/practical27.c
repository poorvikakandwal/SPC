#include <stdio.h>

void descent(int n) {
    if(n==0)
        return;

    printf("%d ",n);
    descent(n-1);
}

int main() {
    int n;
    scanf("%d",&n);

    descent(n);

    return 0;
}
