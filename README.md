# C-programs
C programs from my first semester - recursion, pointers and structs

Small C programs I wrote while learning the language in my first semester (PPS).

- `factorial.c` - factorial using recursion

#include <stdio.h>

/* Factorial of a number using recursion.
   Note: int holds up to 12! safely; anything bigger overflows. */

int fact(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * fact(n - 1);
}

int main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    printf("Factorial of %d is %d\n", n, fact(n));
    return 0;
}


- `fibonacci.c` - Fibonacci series using recursion

#include <stdio.h>

/* nth Fibonacci number using recursion. */

int fib(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fib(n - 1) + fib(n - 2);
}

int main()
{
    int n, i;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("The series: ");
    for (i = 0; i < n; i++)
        printf("%d ", fib(i));
    printf("\n");
    return 0;
}


- `pointer_example.c` - pointer, double pointer and dereferencing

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


- `pointer_to_array.c` - walking an array with a pointer

#include <stdio.h>

/* Walking an array with a pointer instead of indexing. */

int main()
{
    int arr[5] = {5, 1, 2, 3, 4};
    int *p = arr;
    int i;

    for (i = 0; i < 5; i++)
        printf("%d\n", *(p + i));

    return 0;
}


- `structure_and_functions.c` - a struct passed to a function

#include <stdio.h>

struct student {
    int rollno;
    int marks;
};

/* The struct is passed by value here, so display works on a copy.*/

void display(struct student s)
{
    printf("Roll no: %d\n", s.rollno);
    printf("Marks: %d\n", s.marks);
}

int main()
{
    struct student s1;
    s1.rollno = 7;
    s1.marks = 81;
    display(s1);
    return 0;
}