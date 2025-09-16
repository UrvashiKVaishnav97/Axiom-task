// Read a no to find factorial  n!=n x n-1 x n-2 .....1

#include <stdio.h>
#include <conio.h>

int main(){
int n, f=1;
printf("Enter a No :");
scanf("%d",&n);
// logic for factorial
while (n>0)
{
f*=n;
n--;
}
printf("factorial of a No :%d\n",f);

    return 0;
}