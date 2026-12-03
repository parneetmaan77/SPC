/*Create a program to check a number is Armstrong or not using for loop.
*/
#include <stdio.h>
#include <math.h>

int main()
{
    int num, original, remainder, sum = 0, digits = 0;

    // Input a number
    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Count the number of digits
    int temp = num;
    for (; temp != 0; temp = temp / 10)
    {
        digits++;
    }

    // Calculate Armstrong number
    temp = num;

    for (; temp != 0; temp = temp / 10)
    {
        remainder = temp % 10;
        sum = sum + pow(remainder, digits);
    }

    // Check whether number is Armstrong or not
    if (sum == original)
    {
        printf("%d is an Armstrong number.\n", original);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", original);
    }

    return 0;
}
