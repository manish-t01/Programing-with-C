//program to write all the odd numbers from 1 to 100.

#include <stdio.h>

int main()
{
	int i;
	printf("All the odd numbers from 1 to 100 are:\n");
	i=1;
	
	do
	{
		if(i%2!=0)
		printf ("%d\n", i);
		i++;
	}
	
	while (i<=100);
	printf("Done");
	
	return 0;
}