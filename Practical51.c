/*Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.*/
#include <stdio.h>
/* Include other headers as needed */
int main() {
    int n, i;
    int largest, secondLargest;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    largest = a[0];
    secondLargest = -10001;
    for (i = 1; i < n; i++) {
        if (a[i] > largest) {
            secondLargest = largest;
            largest = a[i];
        }
        else if (a[i] < largest && a[i] > secondLargest) {
            secondLargest = a[i];
        }
    }
    if (secondLargest == -10001) {
        printf("-1");
    } else {
        printf("%d", secondLargest);
    }
    return 0;
}
