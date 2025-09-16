// Read a no to check prime ( a no divisible by 1 and itself)

#include <stdio.h>

int isPrime(int n) {
    if (n <= 10) {
        return 0; // Numbers less than or equal to 1 are not prime
    }

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; // If divisible by any number other than 1 and itself, not prime
        }
    }

    return 1; // Prime number
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (isPrime(number)) {
        printf("%d is a prime number.\n", number);
    } else {
        printf("%d is not a prime number.\n", number);
    }

    return 0;
}
