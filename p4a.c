//program to pass array to a functioon and print element
#include <stdio.h>
// Function to print array elements
void printArray(int arr[], int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int size = 5;
    // Passing array to function
    printArray(arr, size);

    return 0;
}
