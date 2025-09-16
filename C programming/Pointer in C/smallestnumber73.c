// 73.Find smallest number in array

#include <stdio.h>

int findSmallest(int *arr, int size) {
    int *ptr = arr;  // Pointer to the first element of the array
    int min = *ptr;  // Initialize the minimum value to the first element

    for (int i = 0; i < size; i++) {
        if (*(ptr + i) < min) {
            min = *(ptr + i);  // Update min if a smaller value is found
        }
    }

    return min;
}

int main() {
    int numbers[] = {34, 15, 88, 2, 6, 20};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int smallest = findSmallest(numbers, size);
    printf("The smallest number in the array is: %d\n", smallest);

    return 0;
}
