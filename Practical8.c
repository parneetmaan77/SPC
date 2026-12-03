/*Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
*/
#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
    int max;

    // Finding maximum of three numbers using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);
    printf("Third number = %d\n", c);
    printf("Maximum number = %d\n", max);

    // Type casting between int, float and char
    float x = (float)a;
    char ch = (char)65;
    int num = (int)12.75;

    printf("\nType Casting Demonstration:\n");
    printf("Integer to Float = %.2f\n", x);
    printf("Integer to Character = %c\n", ch);
    printf("Float to Integer = %d\n", num);

    return 0;
}
