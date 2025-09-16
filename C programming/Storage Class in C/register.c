#include <stdio.h>
#include <conio.h>

void calculateSum() {
    register int sum = 0;
    for (register int i = 1; i <= 10; i++) {
        sum += i;
    }
    printf("Sum of first 10 natural numbers: %d\n", sum);
}

int main() {
    calculateSum();
    return 0;
}
