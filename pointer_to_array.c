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
