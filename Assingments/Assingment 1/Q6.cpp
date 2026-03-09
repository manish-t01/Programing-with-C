// Program to convert minutes into hours, minutes, seconds.

#include <stdio.h>

int main()
{
	
	int a, hours, minutes, seconds;
	printf ("Enter the minutes: ");
	scanf ("%d", &a);
	
	hours = a / 60;
	minutes = (a % 60);
	seconds = (a % 60) * 60;
	
	printf ("Hours:%d\n",hours);
	printf ("Minutes:%d\n",minutes);
	printf ("Seconds:%d\n",seconds);
	
	return 0;
	
	
}