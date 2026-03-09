// program to find the sum of all odd no's between 1 to n.

#include <stdio.h>

int main()
 {
 	int i,n, sum=0;
 	printf("Enter a number: ");
 	scanf("%d", &n);
 	
 	printf("The odd numbers are: ");
 	
 	for (i=1; i<=n; i++)
 	
 	{
 	   if(i%2!=0)	
	
 	{
 	   printf("%d",i);
 	   sum=sum+i;
	}
	
    }
	 	printf("\nThe sum is: %d", sum);

 	
return 0;
 }