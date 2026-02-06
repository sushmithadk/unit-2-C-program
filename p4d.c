//function returning pointer to array element
#include <stdio.h>

// Function that returns pointer to an array element
int* getElement(int arr[], int index) {
    return &arr[index];   // return address of array element
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;

    ptr = getElement(arr, 2);   // get pointer to 3rd element

    printf("Value at index 2 = %d\n", *ptr);
    printf("Address of index 2 = %p\n", ptr);

    return 0;
}
/* output
Value at index 2 = 30
Address of index 2 = 013FF820*/
