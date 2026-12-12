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
