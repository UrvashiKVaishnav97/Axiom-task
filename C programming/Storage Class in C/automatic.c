#include <stdio.h>

void display() {
    auto int a = 10;
    printf("Value of a inside display function: %d\n", a);
}

int main() {
    int x = 5;
    printf("Value of x inside main function: %d\n", x);

    display();

    return 0;
}
