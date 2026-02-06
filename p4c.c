//program to demontrastes an array using pointer arithmetic
#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;   // pointer points to first element

    printf("Using pointer arithmetic:\n\n");

    for (int i = 0; i < 5; i++) {
        printf("Address of arr[%d] = %p\n", i, (ptr + i));
        printf("Value of arr[%d]   = %d\n\n", i, *(ptr + i));
    }

    return 0;
}
/*output
Using pointer arithmetic:

Address of arr[0] = 00BFFA44
Value of arr[0]   = 10

Address of arr[1] = 00BFFA48
Value of arr[1]   = 20

Address of arr[2] = 00BFFA4C
Value of arr[2]   = 30

Address of arr[3] = 00BFFA50
Value of arr[3]   = 40

Address of arr[4] = 00BFFA54
Value of arr[4]   = 50*/
