// program to print reverse of input.

#include <stdio.h>
int main()
{
	int i,n,reverse;
	printf ("Enter a number: ");
	scanf ("%d", &n);
	
	reverse = 0;
	
	while(n != 0)
	{
        i = n % 10;    
        reverse = reverse*10 + i; 
        n = n / 10;    
    }

	printf ("The sum is: %d", reverse);
	
	return 0;
}