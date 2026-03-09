// Program to find simple intrest.

#include <stdio.h>

int main ()
{
	
	float a, b, c, simple_intrest;
	printf ("Enter the Principle, Time, Rate: ");
	scanf ("%f %f %f", &a, &b, &c);
	
	simple_intrest = (a * b * c)/100;
	
	printf ("The simple intrest is: %f", simple_intrest);
	
	return 0;
	
}