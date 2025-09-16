// Read a no and radix of a no to find power
// 	base -2
// 	radix -5
// 	power(2,5)

// 	power - 32

#include <stdio.h>
#include <math.h> // To use the pow() function

int main()
{
    int base = 2;
    int radix = 5;
    int result;

    // Calculate the power
    result = (int)pow(base, radix);

    // Print the result
    printf("The power of %d raised to %d is: %d\n", base, radix, result);

    return 0;
}
