// 55.Declare an array of defined subscript , insert elements in it
// Single Dim array of user defined size add all array elements to find the sum of them

#include <stdio.h>

int main() {
    int size;

    // Input the size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    // Declare the array
    int array[size];
    
    // Insert elements into the array
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    // Calculate the sum of the array elements
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += array[i];
    }

    // Print the array elements
    printf("\nThe array elements are:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    // Print the sum of the array elements
    printf("\nThe sum of the array elements is: %d\n", sum);

    return 0;
}
