#include <stdio.h>

int main() {
    int X, Y;
    int Z;

    // Read the two space-separated integers
    scanf("%d %d", &X, &Y);

    // Calculate the second number
    Z = 2 * X - Y;

    // Print the result
    printf("%d\n", Z);

    return 0;
}
