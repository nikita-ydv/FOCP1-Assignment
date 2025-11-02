#include <stdio.h>

int main() {
    float x, y;

    // Input coordinates from the user
    printf("Enter the coordinates (x, y): ");
    scanf("%f %f", &x, &y);

    // Check for origin
    if (x == 0 && y == 0)
        printf("The point (%.2f, %.2f) lies at the Origin.\n", x, y);

    // Check if the point lies on X-axis
    else if (y == 0)
        printf("The point (%.2f, %.2f) lies on the X-axis.\n", x, y);

    // Check if the point lies on Y-axis
    else if (x == 0)
        printf("The point (%.2f, %.2f) lies on the Y-axis.\n", x, y);

    // Quadrant conditions
    else if (x > 0 && y > 0)
        printf("The point (%.2f, %.2f) lies in the First Quadrant.\n", x, y);

    else if (x < 0 && y > 0)
        printf("The point (%.2f, %.2f) lies in the Second Quadrant.\n", x, y);

    else if (x < 0 && y < 0)
        printf("The point (%.2f, %.2f) lies in the Third Quadrant.\n", x, y);

    else
        printf("The point (%.2f, %.2f) lies in the Fourth Quadrant.\n", x, y);

    return 0;
}
