//array of pointer to structure (book search)

#include <stdio.h>

// Define structure
struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    // Structure variables
    struct Student s1 = {1, "Amit", 85.5};
    struct Student s2 = {2, "Neha", 90.0};
    struct Student s3 = {3, "Ravi", 78.5};

    // Array of pointers to structure
    struct Student *ptr[3];

    // Assign addresses
    ptr[0] = &s1;
    ptr[1] = &s2;
    ptr[2] = &s3;

    // Access data using pointers
    printf("Student Details:\n\n");

    for (int i = 0; i < 3; i++) {
        printf("Roll  : %d\n", ptr[i]->roll);
        printf("Name  : %s\n", ptr[i]->name);
        printf("Marks : %.2f\n\n", ptr[i]->marks);
    }

    return 0;
}

