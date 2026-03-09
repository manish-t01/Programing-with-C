//program to count total number of negative elements in an array

#include <stdio.h>

int main()
{
    int n, i, count = 0;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Count negative numbers
    for(i = 0; i < n; i++)
    {
        if(arr[i] < 0)
            count++;
    }

    printf("Total number of negative elements = %d\n", count);

    return 0;
}
