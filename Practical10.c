/*Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
*/
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Input marks
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Calculate grade using if-else ladder
    if (marks >= 90 && marks <= 100)
    {
        grade = 'A';
    }
    else if (marks >= 80 && marks < 90)
    {
        grade = 'B';
    }
    else if (marks >= 70 && marks < 80)
    {
        grade = 'C';
    }
    else if (marks >= 60 && marks < 70)
    {
        grade = 'D';
    }
    else if (marks >= 0 && marks < 60)
    {
        grade = 'F';
    }
    else
    {
        printf("Invalid marks entered!\n");
        return 0;
    }

    // Display grade
    printf("Your Grade is: %c\n", grade);

    // Display remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!\n");
            break;

        case 'B':
            printf("Very Good Performance!\n");
            break;

        case 'C':
            printf("Good Performance!\n");
            break;

        case 'D':
            printf("Average Performance!\n");
            break;

        case 'F':
            printf("Needs Improvement!\n");
            break;

        default:
            printf("Invalid Grade!\n");
    }

    return 0;
}
