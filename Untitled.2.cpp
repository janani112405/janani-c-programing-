#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter the numbers (a and b): ");
    scanf("%d %d", &a, &b);

    printf("Before swap: a=%d, b=%d\n", a, b);

    a = a + b;   // a now stores the sum of original a and b
    b = a - b;   // b now stores the original value of a
    a = a - b;   // a now stores the original value of b

    printf("After swapping: a=%d, b=%d\n", a, b);

    return 0;
}

