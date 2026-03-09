// Program to find wether the character is upper case or lower case.

#include <stdio.h>
int main ()
{
	
	char a;
	printf ("Enter a character: ");
	scanf ("%c", &a);
	
	if (a>='A' && a<='Z'){
		printf ("The character is upper case.");
	}
		else if (a>='a' && a<='z') {
		printf ("The character is lower case.");
	}
	else{
		printf ("The character is invalid.");
	}
	
	
	
	return 0;
}