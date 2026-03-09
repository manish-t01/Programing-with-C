//program to copy all elements from 1 array to another 

#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr1[n], arr2[n]; // arr1 = original array, arr2 = copy array

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    // Copy elements from arr1 to arr2
    for(i = 0; i < n; i++)
    {
        arr2[i] = arr1[i];
    }

    // Display the copied array
    printf("Elements copied to the second array:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr2[i]);
    }

    printf("\n");
    return 0;
}
