// program to find the sum of all odd numbers from 1 to given range.
// lets say, given range = N

#include <stdio.h>
int main()
{
	int i, N, sum = 0;
	printf("Enter the range of number: ");
	scanf("%d", &N);
	printf("Odd numbers are: ");
	
	for(i = 1; i <= N; i++)
	
	{
		if (i % 2 != 0)
    {
		sum = sum + i;
		printf("%d", i);
	}
    }
    
    	printf("\nThe sum is: %d\n", sum);
	
 
return 0;
}