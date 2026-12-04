/* a power company calc an electricity bill based on units consumed:
first 100 units-->2/unit
next 200 units--->3/unit
next 300 units--->5/unit
above 600 units--->7/unit

if the total bill exceeds 2000, add a 10% surcharge
add a fixed service charge of 100


*/
#include <stdio.h>

int main() {
    int units;
    double bill, totalamt, surcharge;

    printf("Enter the units: ");
    scanf("%d", &units);

    bill = (units <= 100) ? units * 2 :
           (units <= 300) ? (100 * 2 + (units - 100) * 3) :
           (units <= 600) ? (100 * 2 + 200 * 3 + (units - 300) * 5) :
           (100 * 2 + 200 * 3 + 300 * 5 + (units - 600) * 7);

    surcharge = (bill > 2000) ? bill * 0.10 : 0;

    totalamt = bill + surcharge + 100;

    printf("Total Electricity Bill = %.2f", totalamt);

    return 0;
}
