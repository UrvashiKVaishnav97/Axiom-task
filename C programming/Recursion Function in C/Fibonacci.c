#include <stdio.h>
#include <conio.h>

// Recursive function to calculate Fibonacci number
int fibonacci_recursive(int n) {
    if (n <= 0) {
        return 0; // Base case: F(0) = 0
    } else if (n == 1) {
        return 1; // Base case: F(1) = 1
    } else {
        return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2); // Recursive case
    }
}

// Function to generate the Fibonacci series up to the given number of terms
void generate_fibonacci_series(int num) {
    printf("Fibonacci series: ");
    for (int i = 0; i < num; i++) {
        printf("%d ", fibonacci_recursive(i));
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter the number of terms for the Fibonacci series: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
    } else {
        generate_fibonacci_series(n);
    }

    return 0;
}
