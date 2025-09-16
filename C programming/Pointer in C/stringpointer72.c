// 72.Compare strings using pointer

#include <stdio.h>

int compareStrings(const char *str1, const char *str2) {
    while (*str1 != '\0' && *str2 != '\0') {
        if (*str1 != *str2) {   //not equal
            return (*str1 - *str2); // Return the difference of mismatched characters
        }
        str1++; // Move to the next character in str1
        str2++; // Move to the next character in str2
    }

    // If one string ends before the other
    return (*str1 - *str2);
}

int main() {
    const char *string1 = "Urvashi";
    const char *string2 = "Vaishnav";

    int result = compareStrings(string1, string2);

    if (result == 0) {
        printf("The strings are equal.\n");
    } else if (result < 0) {
        printf("String1 is less than String2.\n");
    } else {
        printf("String1 is greater than String2.\n");
    }

    return 0;
}
