#include <stdio.h> // Include proper header file for printf and scanf

int main() {
    int A[] = {3, 23, 9, 18, 7, 5, 72, 8};
    int E, i, pos = -1, n;

    n = sizeof(A) / sizeof(A[0]); // Correct calculation of array size

    printf("Enter element to search: "); // Fixed "print" to "printf"
    scanf("%d", &E);

    // Implementation of linear search
    for (i = 0; i < n; i++) {
        if (A[i] == E) {
            pos = i; // Record found position
            break;
        }
    }

    // Confirm search result
    if (pos != -1) // Check if a valid position is found
        printf("Element %d found at position: %d\n", E, pos);
    else
        printf("Data not found in the array\n");

    return 0;
}
