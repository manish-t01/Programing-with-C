//program to print all natural numbers from 1 to n in reverse.

#include <stdio.h>

int main()
{
int i,n;
printf ("Enter the number: ");
scanf ("%d", &n);

printf ("The reverse of all natural numbers are:\n");

for (i=n; i>=1; i--)
{
	printf ("%d\n", i);
}

return 0;
}

