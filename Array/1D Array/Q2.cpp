//program to find the max and min in an array.

#include <stdio.h>

int main()
{
	int n, i;
	int max, min;
	
	printf ("Enter the size of array:\n");
	scanf ("%d", &n);
	
	int arr[n];
	
	printf ("Enter the elements of the array:\n");
	for(i=0; i<n; i++)
	scanf ("%d", &arr[i]);
	
	max=min=arr[0];
	
	for(i=0; i<n; i++)
	{
		if (arr[i]>max)
		max==arr[i];
		if(arr[i]<min)
		min=arr[i];
	}
	
	printf ("The max is: %d", max);
    printf ("\nThe min is: %d", min);
	
	return 0;
	
}