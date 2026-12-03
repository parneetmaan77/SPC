/*Write the program to print the following pattern: the multiplication table pattern (6 x 6) shown in the lab plan.
*/
#include <stdio.h>

int main()
{
    int i, j;

    // Print 6 x 6 multiplication table
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
        {
            printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
