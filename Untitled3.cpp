#include <stdio.h>

int main()
{
    int a, b, sum;
    float average;

    // prompt the user to enter the first integer
    printf("Enter the first integer: ");
    // read the first integer from the user
    scanf("%d", &a);

    // prompt the user to enter the second integer
    printf("Enter the second integer: ");
    // read the second integer from the user
    scanf("%d", &b);

    // calculate the sum
    sum = a + b;

    // calculate the average. cast sum to float to ensure floating-point division
    average = (float)sum / 2;

    // print the sum
    printf("The sum of %d and %d is %d\n", a, b, sum);

    // print the average, formatted to two decimal places
    printf("The average of %d and %d is %.2f\n", a, b, average);

    return 0;
}

