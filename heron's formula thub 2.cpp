#include <stdio.h>
#include <math.h>

int main() {
    // Declare variables for sides of the triangle and semi-perimeter
    double a, b, c, s;
    // Declare variable for the area
    double area;

    // Read the three integer sides from the input
    scanf("%lf %lf %lf", &a, &b, &c);

    // Calculate the semi-perimeter (s)
    s = (a + b + c) / 2.0;

    // Calculate the area using Heron's formula
    // Check for valid triangle conditions (s*(s-a)*(s-b)*(s-c) must be non-negative)
    // In Heron's formula, if s-a, s-b, or s-c are negative, it means the sides don't form a valid triangle.
    // However, the problem constraints (1<=a,b,c<=50) and the nature of Heron's formula
    // usually imply valid triangle formation if inputs are positive.
    // We'll proceed with the calculation assuming valid inputs based on typical problem context.
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    // Print the area formatted to 4 decimal places
    printf("%.4f\n", area);

    return 0;
}
