//program to access array element using pointer
#include <stdio.h>
int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;
    int i;
    ptr = arr;   // pointer points to the first element of the array

    printf("Array elements using pointer:\n");

    for (i = 0; i < 5; i++) {
        printf("Element %d = %d\n", i, *(ptr + i));
    }

    return 0;
}
/*output
Array elements using pointer:
Element 0 = 10
Element 1 = 20
Element 2 = 30
Element 3 = 40
Element 4 = 50*/
