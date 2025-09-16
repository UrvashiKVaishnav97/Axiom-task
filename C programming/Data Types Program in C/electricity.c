// Program to read initial reading, final reading of a electricity board consumer by reading name, meter no. Compute total units consumed and bill at the rate 3.50/=Rs per unit.

#include <stdio.h>

int main() {
    char name[50];
    int meterNo;
    float initialReading, finalReading, unitsConsumed, billAmount;
    float ratePerUnit = 3.50;

    printf("Enter consumer name: ");
    scanf("%s", name);

    printf("Enter meter number: ");
    scanf("%d", &meterNo);

    printf("Enter initial reading: ");
    scanf("%f", &initialReading);

    printf("Enter final reading: ");
    scanf("%f", &finalReading);

    unitsConsumed = finalReading - initialReading;
    billAmount = unitsConsumed * ratePerUnit;

    printf("\nConsumer Name: %s\n", name);
    printf("Meter Number: %d\n", meterNo);
    printf("Total Units Consumed: %.2f\n", unitsConsumed);
    printf("Bill Amount: Rs %.2f\n", billAmount);

    return 0;
}
