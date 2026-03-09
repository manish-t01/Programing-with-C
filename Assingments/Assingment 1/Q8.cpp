// Program to find wether the number is positive or negative.

#include <stdio.h>
int main()
{
	
	int a; 
	printf ("Enter a number: ");
	scanf ("%d", &a);
	
	if (0 < a)
	printf ("The number is positive.");
	
	else 
	printf ("The number is negative.");
	
	return 0;
	
}