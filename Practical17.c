/*Write a program to print the following patterns: right-aligned star triangle.*/

#include <stdio.h>

int main()
{
    int i, j, n;

    // Input number of rows
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    // Print right-aligned star triangle
    for (i = 1; i <= n; i++)
    {
        // Print spaces
        for (j = 1; j <= n - i; j++)
        {
            printf("  ");
        }

        // Print stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
