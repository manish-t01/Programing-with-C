// program to print multiplication table of a number.

#include <stdio.h>

int main()
{ 

int i, input;
printf("Enter a number to get the table of it: ");
scanf("%d", &input);

for(i = 1; i <= 10; i++)

{
	printf("%d * %d = %d\n", input, i, input*i);
}

return 0;
}