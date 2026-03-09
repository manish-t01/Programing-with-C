#include <stdio.h>

int cube(int a){
	int result = a*a*a;
	return result;
}

int main(){
	int myNumber = cube(2);
	printf("The cube of 2 is: %d", myNumber);
	return 0;
}