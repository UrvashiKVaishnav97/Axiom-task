// 71.Swapping two variables

#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a = 5, b = 10;

    printf("Before Swap: a = %d, b = %d\n", a, b);

    // Call the swap function
    swap(&a, &b);

    printf("After Swap: a = %d, b = %d\n", a, b);

    return 0;
}
