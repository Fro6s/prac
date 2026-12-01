#include <stdio.h>
int main()
{
	int n, digit,sum=0,count=0;
	printf("Enter a number: ");
	scanf("%d", &n);
	while(n>0)
	{
		digit= n%10;
		sum= sum+digit;
		count++;
		n= n/10;
	}
	printf("Sum of digits= %d\n", sum);
	printf("Count of digits: %d\n", count);
	return 0;
}
