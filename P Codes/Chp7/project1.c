#include <stdio.h>
//gaur se prhna
#include <string.h>
//predoct output

void modify_array(const int *p, size_t size) {
    // Note: The function parameter is a pointer to constant data.
    if (size > 0) {
        // This is where a trick occurs: a non-const pointer is created
        // by casting, and used to modify the first element.
        int *n = (const int *)p;
        *n += 10;
    }
    // Attempting to change p itself, but p is a copy of the address.
    p = p + 1; 
}

int main(void) {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr1 = arr;
    const int *ptr2 = &arr[2];
    char *char_ptr = (char *)ptr1;

    // Line A
    printf("Line A: *ptr1 = %d\n", *ptr1);

    // Line B: Call function
    modify_array(ptr1, 5);

    // Line C: Check value after function call
    printf("Line C: *ptr1 = %d\n", *ptr1);
    
    // Line D: Pointer arithmetic with ptr2 (const data)
    ptr2--;
    printf("Line D: *ptr2 = %d\n", *ptr2);

    // Line E: Pointer arithmetic with char_ptr (assuming int is 4 bytes)
    printf("Line E: *(int *)(char_ptr + sizeof(int)) = %d\n", 
           *(int *)(char_ptr + sizeof(int)));
    
    // Line F: Check address difference in bytes
    printf("Line F: Address diff = %ld\n", 
           (long)((char *)(ptr1 + 1) - char_ptr));

    return 0;
}