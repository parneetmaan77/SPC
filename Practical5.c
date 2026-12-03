/*Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
*/
#include <stdio.h>

#define PI 3.14   // Constant using macro

int main()
{
    // Declaration of variables of different data types
    int age = 19;
    float marks = 85.5;
    char grade = 'A';

    // Declaration of constants
    const int MAX_MARKS = 100;
    const float HEIGHT = 5.6;

    // Printing variable values
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);

    // Printing constant values
    printf("Maximum Marks = %d\n", MAX_MARKS);
    printf("Height = %.2f\n", HEIGHT);
    printf("Value of PI = %.2f\n", PI);

    // Local scope demonstration
    {
        int number = 50;
        printf("Local variable = %d\n", number);
    }

    return 0;
}
