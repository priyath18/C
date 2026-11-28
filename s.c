#include <stdio.h>

void swap(int *, int *);

int main()
{
    int a, b;

    a = 5;
    b = 7;

    printf("Before swapping: a=%d and b=%d\n", a, b);

    swap(&a, &b);

    printf("After swapping: a=%d and b=%d\n", a, b);

    return 0;
}

void swap(int *i, int *j)
{
    printf("Before swapping: *i=%d and *j=%d\n", *i, *j);

    int temp = *i;
    *i = *j;
    *j = temp;

    printf("After swapping: *i=%d and *j=%d\n", *i, *j);
} 