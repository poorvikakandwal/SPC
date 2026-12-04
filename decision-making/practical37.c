#include <stdio.h>
int main() {
    char orderType;
    int priority, amount;

    scanf(" %c %d %d", &orderType, &priority, &amount);

    switch(orderType + priority) {

        case 'R'+0:
            if(amount >= 5000) {
                printf("Free Standard Delivery");
            }
            else {
                printf("Standard Delivery Charge: 100");
            }
            break;

        case 'R'+1:
            if(amount >= 3000) {
                printf("Priority Delivery: 50");
            }
            else {
                printf("Priority Delivery: 100");
            }
            break;

        case 'E'+0:
            if(amount >= 2000) {
                printf("Express Delivery: 0");
            }
            else {
                printf("Express Delivery: 150");
            }
            break;

        default:
            printf("Invalid order type or priority");
    }

    return 0;
}

