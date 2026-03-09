// program to find the first and last digit of a number.
#include <stdio.h>
int main()
{
	int n, first, last;
	printf ("Enter a number: ");
	scanf ("%d", &n);
	
	last = n % 10;
	first = n;
	while (first >= 10)
	{
		first = first / 10;
	}
	
	printf ("The first digit is: %d",first);
    printf ("\nThe last digit is: %d",last);
    printf ("\nThe sum of first and last digit is: %d",first + last);
	
	return 0;
}