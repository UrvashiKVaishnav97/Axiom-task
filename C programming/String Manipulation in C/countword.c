#include <stdio.h>
#include <string.h>
#include <ctype.h>

int countWords(const char *str) {
    int count = 0;
    int inWord = 0;

    while (*str) {
        if (!isspace(*str)) {
            if (!inWord) {
                inWord = 1; // Start of a new word
                count++;
            }
        } else {
            inWord = 0; // End of a word
        }
        str++;
    }

    return count;
}

int main() {
    char input[256];

    printf("Enter a string: ");
    fgets(input, sizeof(input), stdin);

    size_t len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
    }

    int wordCount = countWords(input);

    printf("The string '%s' contains %d word(s).\n", input, wordCount);

    return 0;
}
