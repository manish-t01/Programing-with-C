// Program to add,sub,multiply, and divide.

#include <stdio.h>	
int main ()
{
	
	float a, b, add, substract, multiply, divide;
	printf ("Enter any two numbers: ");
	scanf ("%f%f", &a, &b);
	
	add = a + b;
	substract = a - b;
	multiply = a * b;
	divide = a / b;
	
	printf ("Addition:%f \n", add);
	printf ("Substraction:%f \n", substract);
	printf ("Multiplication:%f \n", multiply);
	printf ("Division:%f \n", divide);
	
	return 0;
	
}