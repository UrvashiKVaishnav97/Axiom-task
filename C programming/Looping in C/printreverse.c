// Read  a no to print reverse

#include <stdio.h>
#include <conio.h>

int main(){
int n,i;
	printf("Enter a No :");
	scanf("%d",&n);
	// Logic for printing reverse of a number
	while(n>0)
	{
		printf("%d",n%10);//4 3 2 1
		n/=10;
	}
    return 0;
}