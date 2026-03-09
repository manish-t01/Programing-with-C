//program to print multipliction table for any number.

#include <stdio.h>

int main()
{
	int i,n;
	printf("Enter a number to get its multiplication table: ");
	scanf("%d", &n);
	
	printf ("The Multiplication table is:\n", n);
	
	i=1;

	while(i<=10)
	{
		printf("%d * %d = %d\n",i, n, i*n);
		i++;
	}
	
return 0;
}