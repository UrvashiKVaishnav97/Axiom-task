//  Print all even nos in the range 0- 100 and print summation
// 	2
// 	4
// 	--
// 	2550

#include <stdio.h>
#include <conio.h>

int main() {
    int sum = 0; // Variable to store the summation

    printf("Even numbers from 0 to 100:\n");
    
    // Loop to print even numbers and calculate the sum
    for (int i = 2; i <= 100; i += 2) {
        printf("%d\n", i);
        sum += i; // Add the current even number to the sum
    }

    printf("\nSummation of all even numbers: %d\n", sum);

    return 0;
}
