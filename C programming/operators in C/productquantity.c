// Read price for product and quantity to purchase. Compute price for given quantity

#include <stdio.h>

int main() {
    float price, totalPrice;
    int quantity;

    printf("Enter the price of the product: ");
    scanf("%f", &price);

    printf("Enter the quantity to purchase: ");
    scanf("%d", &quantity);

    totalPrice = price * quantity;

    printf("Total price for %d items: %.2f\n", quantity, totalPrice);

    return 0;
}
