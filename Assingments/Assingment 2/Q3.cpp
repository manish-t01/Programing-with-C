//program to print alphabets from a to z.

#include <stdio.h>

int main()
{
	char i;
	printf ("All the alphabets from a to z are:\n");
	
	i='a';
	while(i<='z')
	{
		printf ("%c\n",i);
		i++;
	}
	
	return 0;
}