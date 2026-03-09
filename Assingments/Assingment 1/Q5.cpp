// Program to convert days into months, weeks, and remaining days.

#include <stdio.h>

int main ()
{
	
	int a, months, weeks, days;
	printf ("Enter the days:");
	scanf ("%d", &a);
	
	months = a / 30;
	weeks = (a % 30) / 7;
	days = (a % 30) % 7;
	
	printf ("Months:%d\n", months);
    printf ("Weeks:%d\n", weeks);
    printf ("Days:%d\n", days);
	
	return 0;
	
}