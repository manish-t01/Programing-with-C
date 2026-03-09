

#include <stdio.h> 
int main() { 
    float principal, rate, time; 
    printf("Enter principal, rate, and time: "); 
    scanf("%f %f %f", &principal, &rate, &time); 
    float interest = (principal * rate * time) / 100; 
    printf("Simple Interest = %.2f\n", interest); 
    return 0; 
}

