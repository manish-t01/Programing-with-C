//program to calculate the sum of digit in a number.
#include <stdio.h>
int main()
{
	int i,n,sum;
	printf ("Enter a number: ");
	scanf ("%d", &n);
	
	sum = 0;
	
	while(n != 0)
	{
        i = n % 10;    // extract last digit
        sum = sum + i; // add to sum
        n = n / 10;    // remove last digit
    }

	
	
	printf ("The sum is: %d", sum);
	
	return 0;
}