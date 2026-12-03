/*Palindrome Number Using while Loop bookmark_border
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

 

Input Format:

A single non-negative integer n.

 

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

 

Constraints:

0 <= n <= 10^9

 

Sample Input:

12321

 

Sample Output:

Reverse = 12321

Digits = 5

Palindrome

 

Explanation:

The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome.*/
#include <stdio.h>

int main() {
    long long n;

    // Read input n within constraints (0 to 10^9)
    if (scanf("%lld", &n) != 1 || n < 0 || n > 1000000000) {
        return 0;
    }

    long long temp = n;
    long long reversed = 0;
    int digits = 0;

    // Handle the special case when n is 0
    if (n == 0) {
        digits = 1;
    } else {
        // Extract digits one by one to build the reverse and count digits
        while (temp > 0) {
            int last_digit = temp % 10;
            reversed = reversed * 10 + last_digit;
            digits++;
            temp /= 10;
        }
    }

    // Print output in the exact required format
    printf("Reverse = %lld\n", reversed);
    printf("Digits = %d\n", digits);

    if (reversed == n) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}
