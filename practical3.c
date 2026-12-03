/*Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
*/
#include <stdio.h>  // Preprocessor directive to include standard input/output library

#define PI 3.14     // Macro to define a constant
#define MAX 100     // Macro to define maximum value

int main()
{
    int radius = 5;

    // Calculate the area of a circle using the PI macro
    float area = PI * radius * radius;

    printf("Value of PI = %.2f\n", PI);
    printf("Maximum value = %d\n", MAX);
    printf("Radius = %d\n", radius);
    printf("Area of circle = %.2f\n", area);

    /* This is a multi-line comment.
       Comments are ignored by the compiler.
       They are used to explain the code. */

    return 0;
}
