#include <stdio.h>

int main() {
    // 1. Define an integer variable
    int num = 20;
    
    // 2. Define a pointer variable p
    int *p; 
    
    // 3. Assign the memory address of num to pointer p
    p = &num; 

    printf("--- Initial State ---\n");
    printf("Value of num: %d\n", num);
    printf("Address of num (&num): %p\n", &num); 
    printf("Value stored in p (p): %p\n", p); 
    printf("Value pointed to by p (*p): %d\n", *p); 

    // 4. Change the value of num through the pointer
    *p = 50; 
    
    printf("\n--- After Changing via Pointer ---\n");
    printf("New value of num: %d\n", num); 

    return 0;
}
