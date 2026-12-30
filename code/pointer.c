#include <stdio.h>

int main() {
    int a = 5; // an `int`
    int *p = &a; // an `int *`, or a pointer to a, holds the memory address of a
    
    printf("a is %d\n", a);
    *p = 10; // dereferences p, 
    printf("a is %d\n", a);
}