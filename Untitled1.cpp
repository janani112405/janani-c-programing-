#include <stdio.h>

int main()
{
    int a, b, temp;

    // program used to enter two numbers
    printf("Enter the first number: ");
    scanf("%d", &a);

    printf("Enter the second number: ");
    scanf("%d", &b);

    // display the numbers before swapping
    printf("Before swapping: a=%d, b=%d\n", a, b);

    // swapping logic using a third variable (temp)
    temp = a;   // store the value of a in temp
    a = b;      // assign the value of b to a
    b = temp;   // assign the value stored in temp (original a) to b

    // display the numbers after swapping
    printf("After swapping: a=%d, b=%d\n", a, b);

    return 0;
}

