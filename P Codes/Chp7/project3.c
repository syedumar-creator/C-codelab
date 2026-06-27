#include <stdio.h>
#include <stdlib.h> // For malloc and free
#include <string.h> // For strcpy

// 1. Define the Student structure
typedef struct {
    int id;
    char name[50];
    double gpa;
} Student;

// 4. Implement the sort_students function
// It takes a pointer to the first element and the count.
// Uses pointer arithmetic for all array/struct member access.
void sort_students(Student *s_ptr, int count) {
    // Bubble Sort algorithm using pointer arithmetic
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            // Pointer to current element: (s_ptr + j)
            // Pointer to next element: (s_ptr + j + 1)

            // 5. Comparison must use pointer arithmetic:
            // Access gpa: (*(s_ptr + j)).gpa or (s_ptr + j)->gpa
            if ( (s_ptr + j)->gpa < (s_ptr + j + 1)->gpa ) {
                // Swap the entire structures
                Student temp = *(s_ptr + j);
                *(s_ptr + j) = *(s_ptr + j + 1);
                *(s_ptr + j + 1) = temp;
            }
        }
    }
}

int main(void) {
    const int num_students = 3;

    // 2. Dynamically allocate memory for the array of 3 Student structures
    // Reference: Deitel Chapter 7, Section 7.15 (Dynamic Memory Allocation)
    Student *students = (Student *)malloc(num_students * sizeof(Student));

    if (students == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        return 1;
    }
    
    // Hardcoded data for simplicity (instead of user input)
    // Access members using -> operator with the pointer: (students + 0)->id
    // This is equivalent to students[0].id
    
    // Populate Student 1
    (students + 0)->id = 101;
    strcpy((students + 0)->name, "Alice");
    (students + 0)->gpa = 3.8;
    
    // Populate Student 2
    (students + 1)->id = 102;
    strcpy((students + 1)->name, "Bob");
    (students + 1)->gpa = 3.2;
    
    // Populate Student 3
    (students + 2)->id = 103;
    strcpy((students + 2)->name, "Charlie");
    (students + 2)->gpa = 4.0;
    
    printf("--- Unsorted List ---\n");
    for (int i = 0; i < num_students; i++) {
        printf("ID: %d, Name: %s, GPA: %.1f\n", 
               (students + i)->id, (students + i)->name, (students + i)->gpa);
    }

    // 6. Call the sorting function
    // The base address of the dynamic array is passed (pointer to the first element).
    sort_students(students, num_students); 

    printf("\n--- Sorted List (Descending GPA) ---\n");
    for (int i = 0; i < num_students; i++) {
        printf("ID: %d, Name: %s, GPA: %.1f\n", 
               (students + i)->id, (students + i)->name, (students + i)->gpa);
    }
    
    // 7. Free the dynamically allocated memory
    // Reference: Deitel Chapter 7, Section 7.15 (Dynamic Memory Allocation)
    free(students);
    students = NULL; // Good practice to set pointer to NULL after freeing

    return 0;
}