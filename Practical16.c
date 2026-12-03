/* Write a program to print the following patterns: (a) left-aligned star triangle*/
#include <stdio.h>

int main()
{
    int i, j, n;

    // Input number of rows
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    // Print left-aligned star triangle
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
