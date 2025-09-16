#include <stdio.h>

int main() {
    char name[50]; // Declare a character array to store the string

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin); // Use fgets to read a string with spaces

    printf("Hello, %s", name);

    return 0;
}
