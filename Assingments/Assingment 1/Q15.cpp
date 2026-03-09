// Program to make simple calculator using switch case.

#include <stdio.h>
int main()
{
	
	char op;
	float num1, num2;
	printf ("Enter the operator (+, -, *, /): ");
	scanf ("%c", &op);
	
	printf ("Enter two numbers: ");
	scanf ("%f %f", &num1, &num2);
	
	switch (op)
	{
		case '+': printf("Addition: %f", num1 + num2); break;
		case '-': printf("Substraction: %f",num1 - num2); break;
		case '*': printf("multiplication: %f", num1 * num2); break;
		case '/': printf("Division: %f", num1 / num2); break;
		default: printf ("Invalid Operator");
	}
	
	return 0;
	
}