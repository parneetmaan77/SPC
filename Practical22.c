/*Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
*/
#include <stdio.h>

int main() {
    // =========================================================
    // PART 1: 1D Array - Student Marks Analysis
    // =========================================================
    int n, i;
    int marks[100];
    int total = 0, highest, lowest;
    float average;

    printf("--- PART 1: Student Marks Analysis (1D Array) ---\n");
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input marks
    for (i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    // Initialize highest and lowest with the first element
    highest = marks[0];
    lowest = marks[0];

    // Find highest and lowest marks
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = (float)total / n;

    // Display Part 1 results
    printf("\nTotal Marks   = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks  = %d\n\n", lowest);

    // =========================================================
    // PART 2: 2D Array - Matrix Addition
    // =========================================================
    int rows, cols, j;
    int A[10][10], B[10][10], sum[10][10];

    printf("--- PART 2: Matrix Addition (2D Array) ---\n");
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    // Input first matrix
    printf("\nEnter elements of Matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // Input second matrix
    printf("\nEnter elements of Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    // Add both matrices
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }

    // Display resulting matrix
    printf("\nResultant Matrix (A + B):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
