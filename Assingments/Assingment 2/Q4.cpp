//program to print all even number from 1 to 100.

#include <stdio.h>
int main()
{
	int i;
	printf ("All the even numbers from 1 to 100 are:\n");
	
	i=1;
	while(i<=100)
	{
		if(i%2==0)
		printf("%d\n", i);
		i++;
	}
	
	return 0;
}