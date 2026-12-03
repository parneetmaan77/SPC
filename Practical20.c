/*Write user-defined functions for (a) calculating factorial, (b) checking prime number, and
(c) swapping two numbers.
*/
#include <stdio.h>

// (a) Function to calculate factorial
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

// (b) Function to check if a number is prime (returns 1 if prime, 0 if not)
int isPrime(int n) {
    if (n <= 1) {
        return 0; // 0 and 1 are not prime numbers
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; // Divisible by a number other than 1 and itself
        }
    }
    return 1;
}

// (c) Function to swap two numbers using pointers (Call by Reference)
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    // --- Testing (a) Factorial ---
    int num1 = 5;
    printf("--- (a) Factorial ---\n");
    printf("Factorial of %d is: %lld\n\n", num1, factorial(num1));

    // --- Testing (b) Prime Check ---
    int num2 = 17;
    printf("--- (b) Prime Check ---\n");
    if (isPrime(num2)) {
        printf("%d is a prime number.\n\n", num2);
    } else {
        printf("%d is not a prime number.\n\n", num2);
    }

    // --- Testing (c) Swapping Two Numbers ---
    int x = 10, y = 20;
    printf("--- (c) Swapping Two Numbers ---\n");
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y); // Pass memory addresses of x and y
    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}
