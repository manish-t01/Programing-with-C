// Program to find the largest of three number.

#include <stdio.h>
int main ()
{
	
	float a, b, c;
	printf ("Enter the three numbers: ");
	scanf ("%f %f %f", &a, &b, &c);
	
	if (a>b && a>c)
	{
		printf ("%f is the largest.",a);
	}
	
	else if (b>a && b>c)
	{
		printf ("%f is the largest.",b);
	}
	
	else 
	{
		printf ("%f is the largest.",c);
	}
	
	return 0;
}