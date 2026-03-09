// program to find factorial of a number.
#include <stdio.h>
int main()
{
	int i,n;
	
	//long long → usually 8 bytes → range ≈ −9,223,372,036,854,775,808 to +9,223,372,036,854,775,807
	long long fact = 1;
	
	printf ("Enter a number: ");
	scanf ("%d", &n);
	
	if (n<0) {
		printf ("factorial is not possible for -ve numbers");
	}
	
	else{
		for (i=1; i<=n; i++)
		{ 
			fact = fact*i;
		}
		
		printf ("Factorial of %d = %d\n",n, fact);
	}
	
return 0;	
}