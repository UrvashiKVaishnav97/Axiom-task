#include <stdio.h>

int main() {
    int array[100], n, c, d, swap;

    printf("Enter number of elements\n");
    scanf("%d", &n);

    printf("Enter %d integers\n", n);
    for (c = 0; c < n; c++) {
        scanf("%d", &array[c]); // Store each integer in the array
    }

    // Bubble Sort Logic
    // Outer loop: Perform (n-1) passes over the array
    for (c = 0; c < (n - 1); c++) {
        // Inner loop: Compare adjacent elements
        for (d = 0; d < n - c - 1; d++) {
            // If the current element is greater than the next, swap them
            if (array[d] > array[d + 1]) {
                // Swap operation: Use a temporary variable
                swap = array[d];
                array[d] = array[d + 1];
                array[d + 1] = swap;
            }
        }
        // After each pass, the largest unsorted element is in its correct position
    }

    printf("Sorted list in ascending order:\n");
    for (c = 0; c < n; c++) {
        printf("%d\n", array[c]);
    }

    return 0;
}
