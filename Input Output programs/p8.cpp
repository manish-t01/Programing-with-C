

#include <stdio.h> 
int main() { 
    float rupees; 
    const float rate = 83.0; // Example rate 
    printf("Enter amount in rupees: "); 
    scanf("%f", &rupees); 
    printf("Equivalent in dollars: %.2f\n", rupees / rate); 
    return 0; 
}

