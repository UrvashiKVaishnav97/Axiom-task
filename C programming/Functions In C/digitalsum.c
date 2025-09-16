// Read a no to find their digital sum 
// 	i.p- 1234
// 	o.p - 10

#include <stdio.h>
#include <conio.h>

int main() {
    int n, sum = 0, r;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        r=n%10;
        sum=sum+r;
        n=n/10;
    }

    printf("The digital sum is: %d\n", sum);

    return 0;
}
