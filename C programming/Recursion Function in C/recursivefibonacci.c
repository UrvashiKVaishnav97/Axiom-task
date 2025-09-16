// Function to calculate Fibonacci numbers

#include <stdio.h>
#include <conio.h>

int fib(int n);

int main() {
    int n, i, f;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Loop to print Fibonacci numbers up to n
    for (i = 0; i <= n; i++) {
        f = fib(i);
        printf("%d ", f);
    }

    return 0;
}

// Recursive Fibonacci function
int fib(int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fib(n - 1) + fib(n - 2);
}
