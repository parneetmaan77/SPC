/*Armstrong Number Check bookmark_border
An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.

 

Input Format:

A single positive integer n.

 

Output Format:

Print two lines:

Sum = <computed sum>

<Armstrong Number or Not an Armstrong Number>

 

Constraints:

1 <= n <= 10^8

 

Sample Input:

153

 

Sample Output:

Sum = 153

Armstrong Number

 

Explanation:

153 has 3 digits. 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153, which equals the number, so it is an Armstrong number.*/
#include <stdio.h>

int main() {
    long long n;

    // Read input n within constraints
    if (scanf("%lld", &n) != 1 || n < 1 || n > 100000000) {
        return 0;
    }

    // 1. Count the number of digits using a while loop
    long long temp = n;
    int digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    // 2. Compute the sum of each digit raised to the power of 'digits'
    long long sum = 0;
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        
        // Calculate digit^digits using a loop instead of pow()
        long long power = 1;
        int i = 0;
        while (i < digits) {
            power *= digit;
            i++;
        }

        sum += power;
        temp /= 10;
    }

    // 3. Print output in the required format
    printf("Sum = %lld\n", sum);
    if (sum == n) {
        printf("Armstrong Number\n");
    } else {
        printf("Not an Armstrong Number\n");
    }

    return 0;
}
