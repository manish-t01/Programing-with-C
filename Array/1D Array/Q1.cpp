#include <stdio.h>

int main()
{
int n, i;
printf ("Enter the size of array:");
scanf ("%d", &n);

int arr[n];
int sum = 0;

printf ("Enter the elements of the array:\n");
for (i=0; i<n; i++)
scanf ("%d", &arr[i]);


for (i=0; i<n; i++){

sum = sum + arr[i];
}

printf("Sum of elements = %d", sum);

return 0;
}
