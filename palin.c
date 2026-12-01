#include <stdio.h>
int main()
{
	int n,org,rev=0,digit;
	printf("Enter a number: ");
	scanf("%d", &n);
	org=n;
	while(n>0)
	{
		digit=n%10;
		rev=rev*10+digit;
		n=n/10;
	}
	if(org==rev)
		printf("Number is Palindrome.");
	else
		printf("Number is not Palindrome.");
	return 0;
}
