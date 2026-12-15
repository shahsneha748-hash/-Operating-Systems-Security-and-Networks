
#include <stdio.h>

// Define the blueprint for a custom student record
struct Student {
    int id;       // Takes 4 bytes
    char grade;   // Takes 1 byte
};

int main() {

    // 1. Create and initialize an instance of our struct
    struct Student s1 = {101, 'A'};

    // 2. Read and write operations (using the dot operator)
    printf("--- Student s1 Details ---\n");

    printf("ID: %d\n", s1.id);
    printf("Grade: %c\n", s1.grade);

    // 3. Memory architecture proof
    printf("Size of int id: %zu bytes\n", sizeof(s1.id));
    printf("Size of char grade: %zu bytes\n", sizeof(s1.grade));

    // Total structure size including padding
    printf("Total Struct Size: %zu bytes\n", sizeof(s1));

    return 0;
}
