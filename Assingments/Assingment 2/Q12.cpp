// program to find the first and last digit of a number.
#include <stdio.h>
int main()
{
	int n, first, last, temp;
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
    
    temp = first;
	first = last;
	last = temp;
	printf ("\nNumber after swaping: First = %d , Last = %d",first, last);
	
	return 0;
}