/*Implement a program to generate the Fibonacci series.
*/
#include <stdio.h>

int main()
{
    int n, first = 0, second = 1, next, i;

    // Input the number of terms
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    // Generate Fibonacci series
    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}
