// Program to find wether the character is alphabet or not.

#include <stdio.h>
int main ()
{
	
	char a;
	printf ("Enter a character: ");
	scanf ("%s", &a);
	
	if ((a>='A' && a<='Z') || (a>='a' && a<='z'))
	printf ("The character is an alphabet.");
	
	else
	printf ("The character is not an alphabet");
	
	return 0;
	
}