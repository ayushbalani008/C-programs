#include <stdio.h>

/* Pointer and double pointer: what each one holds. */
int main()
{
    int age = 20;
    int *x = &age;
    int **y = &x;

    printf("age       = %d\n", age);
    printf("*x        = %d\n", *x);
    printf("x (addr)  = %p\n", (void *)x);
    printf("y (addr)  = %p\n", (void *)y);
    printf("*y (addr) = %p\n", (void *)*y);
    printf("**y       = %d\n", **y);
    return 0;
}
