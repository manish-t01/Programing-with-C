// program to find wether the year is leap year or not.

#include <stdio.h>
int main()
{
	
	int a;
	printf("Enter the year: ");
	scanf ("%d", &a);
	
	if (a % 4 == 0)
	{
		printf ("It is a leap year");
	}
	
	else
	{
		printf ("It not a leap year.");
	}
	
	return 0;
}