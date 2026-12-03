/*Create a program to add two distances in inch & feet using the concept of structures.
*/
#include <stdio.h>

// Define structure for Distance
struct Distance {
    int feet;
    float inches;
};

int main() {
    struct Distance d1, d2, result;

    // Input first distance
    printf("--- Enter 1st Distance ---\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inches: ");
    scanf("%f", &d1.inches);

    // Input second distance
    printf("\n--- Enter 2nd Distance ---\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inches: ");
    scanf("%f", &d2.inches);

    // Add feet and inches separately
    result.feet = d1.feet + d2.feet;
    result.inches = d1.inches + d2.inches;

    // Convert excess inches into feet (12 inches = 1 foot)
    while (result.inches >= 12.0) {
        result.inches -= 12.0;
        result.feet++;
    }

    // Display the total distance
    printf("\nSum of Distances = %d feet %.2f inches\n", result.feet, result.inches);

    return 0;
}
