/*Spiral Traversal of a Matrix bookmark_border
Problem statement

Write a C program that reads an R × C matrix and prints its elements in spiral order: start at the top-left corner, move right along the top row, down the right column, left along the bottom row, up the left column, and repeat inward until every element is printed once.

Input format

The first line contains two integers R and C.

The next R lines each contain C space-separated integers.

Output format

Print all R × C elements in spiral order on a single line, separated by a single space.

Constraints

1 ≤ R, C ≤ 10
-1000 ≤ element ≤ 1000
Sample input

3 3
1 2 3
4 5 6
7 8 9
Sample output

1 2 3 6 9 8 7 4 5
Explanation

Top row 1 2 3, right column 6 9, bottom row 8 7, left column 4, then the centre 5.*/
#include <stdio.h>

int main() {
    int r, c;

    // Read rows (R) and columns (C) within constraints (1 to 10)
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
        return 0;
    }

    int matrix[10][10];

    // Read the R x C matrix
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                return 0;
            }
        }
    }

    int top = 0, bottom = r - 1;
    int left = 0, right = c - 1;
    int first = 1;

    while (top <= bottom && left <= right) {
        // 1. Traverse left to right along the top row
        for (int j = left; j <= right; j++) {
            if (!first) printf(" ");
            printf("%d", matrix[top][j]);
            first = 0;
        }
        top++;

        // 2. Traverse top to bottom along the right column
        for (int i = top; i <= bottom; i++) {
            if (!first) printf(" ");
            printf("%d", matrix[i][right]);
            first = 0;
        }
        right--;

        // 3. Traverse right to left along the bottom row (if rows remain)
        if (top <= bottom) {
            for (int j = right; j >= left; j--) {
                if (!first) printf(" ");
                printf("%d", matrix[bottom][j]);
                first = 0;
            }
            bottom--;
        }

        // 4. Traverse bottom to top along the left column (if columns remain)
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                if (!first) printf(" ");
                printf("%d", matrix[i][left]);
                first = 0;
            }
            left++;
        }
    }
    printf("\n");

    return 0;
}
