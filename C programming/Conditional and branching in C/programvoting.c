// Read Person name ,age to check voting Eligibility

#include <stdio.h>
#include <conio.h>

int main() {
    char name[50];
    int age;
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age >= 18) {
        printf("Hello %s, you are eligible to vote.\n", name);
    } else {
        printf("Hello %s, you are not eligible to vote.\n", name);
    }

    return 0;
}
