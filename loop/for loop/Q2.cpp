// program to find even numbers from 1 to given no.
//lets say given no = N

#include <stdio.h>
int main()
{
	
	int i, N;
	printf ("Enter the no up to which u want to print the even numbers: ");
	scanf ("%d", &N);
	printf("The total even no are:\n");
	
	for (i = 1; i <= N; i++)
	{
		if (i % 2 == 0)
		{
			printf ("%d", i);
		}
	}
	
	return 0;
	
}