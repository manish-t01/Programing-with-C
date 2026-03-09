#include <stdio.h>

// 1. Function Definition
// This function takes a number as input and returns its cube
double calculateCube(double num) {
    return num * num * num;
}

int main() {
    double number, result;

    // 2. Get Input
    printf("Enter any number: ");
    scanf("%lf", &number);

    // 3. Call the function
    result = calculateCube(number);

    // 4. Display Output
    // %.2lf formats the number to 2 decimal places
    printf("The cube of %.2lf is: %.2lf\n", number, result);

    return 0;
} 