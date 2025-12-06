#include <stdio.h>

int main()
{
    float radius, area;
    const float PI = 3.14159;   // You can also use M_PI from <math.h> for higher precision

    // Prompt the user to enter the radius
    printf("Enter the radius of the circle: ");
    // Read the radius from the user
    scanf("%f", &radius);

    // Calculate the area of the circle
    area = PI * radius * radius;

    // Print the calculated area
    printf("The area of the circle with radius %.2f is: %.2f\n", radius, area);

    return 0;
}

