/*Create a program to add two complex numbers using the concept of structures in C.
*/
#include <stdio.h>

// Define structure for a Complex Number
struct Complex {
    float real;
    float imag;
};

// Function to add two complex numbers
struct Complex addComplex(struct Complex n1, struct Complex n2) {
    struct Complex temp;
    temp.real = n1.real + n2.real;
    temp.imag = n1.imag + n2.imag;
    return temp;
}

int main() {
    struct Complex num1, num2, sum;

    // Input first complex number
    printf("--- Enter 1st Complex Number ---\n");
    printf("Real part: ");
    scanf("%f", &num1.real);
    printf("Imaginary part: ");
    scanf("%f", &num1.imag);

    // Input second complex number
    printf("\n--- Enter 2nd Complex Number ---\n");
    printf("Real part: ");
    scanf("%f", &num2.real);
    printf("Imaginary part: ");
    scanf("%f", &num2.imag);

    // Call function to add the two complex numbers
    sum = addComplex(num1, num2);

    // Display the result cleanly (handling positive and negative imaginary parts)
    if (sum.imag >= 0) {
        printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("\nSum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}
