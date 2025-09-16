// Read book name , author name, price, quantity.
//  Offer 20% discount to price computed and print net price

#include <stdio.h>
#include <conio.h>


int main() {
    char bookName[100];
    char authorName[100];
    float price;
    int quantity;
    float discount = 0.2;

    printf("Enter the book name: ");
    fgets(bookName, sizeof(bookName), stdin);
    printf("Enter the author name: ");
    fgets(authorName, sizeof(authorName), stdin);
    printf("Enter the price of the book: ");
    scanf("%f", &price);
    printf("Enter the quantity: ");
    scanf("%d", &quantity);

    float discountedPrice = price * (1 - discount);
    float netPrice = discountedPrice * quantity;

    printf("\nBook Name: %s", bookName);
    printf("Author Name: %s", authorName);
    printf("Price after 20%% discount: %.2f\n", discountedPrice);
    printf("Net Price for %d books: %.2f\n", quantity, netPrice);

    return 0;
}
