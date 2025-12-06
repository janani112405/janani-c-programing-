#include <stdio.h>
#include <math.h>

int main()
 {
    int x, y;
    double hypotenuse;

    printf("Enter the values of x and y:\n");
    scanf("%d %d", &x, &y);

    // Pythagorean theorem: sqrt(x^2 + y^2)
    hypotenuse = sqrt((x * x) + (y * y));

    // Print with 2 decimal places
    printf("Hypotenuse = %.2f\n", hypotenuse);

    return 0;
}

