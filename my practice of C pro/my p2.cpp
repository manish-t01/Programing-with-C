#include <stdio.h>
int main()
{
	int a, b;
	printf ("Enter an integer: ");
	scanf ("%d %d",&a,&b);
	if (a>b)
	printf("%d It is larger no", a);
	else
	printf ("%d It is smaller no", b);
	return 0;
}
