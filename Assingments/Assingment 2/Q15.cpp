// program to check palindrome number.
#include <stdio.h>
int main()
{
	int i, n, rev, original;
	printf ("Enter a number: ");
	scanf ("%d", &n);
	
	if (n < 0)
	{
		printf("It is not a palindrome number but a negative nnumber.");
	}
	
	original = n;
	rev = 0;
	
	while (n != 0)
	{
		i = n % 10;
		rev = rev*10+i;
		n = n / 10;
	}
	
	if (rev==original)
	{
		printf ("It is a palindrome number.");
	}
	else
	{
		printf ("It not a plindrome number.");
	}
	
	return 0;
}