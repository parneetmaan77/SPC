/*#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    // Read input N within constraints
    if (scanf("%d", &n) != 1 || n < 2 || n > 9) {
        return 0;
    }

    int size = 2 * n - 1;
    int center = n - 1;

    for (int i = 0; i < size; i++) {
        // Calculate distance from the middle row (0 at center, n-1 at top/bottom)
        int row_dist = abs(center - i);
        
        // Digit to print on the diamond boundary (1 at top/bottom, n at middle)
        int digit = n - row_dist;
        
        // Left and right column positions for the boundary digits
        int left_pos = row_dist;
        int right_pos = size - 1 - row_dist;

        for (int j = 0; j < size; j++) {
            if (j == left_pos || j == right_pos) {
                printf("%d", digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }

    return 0;
}
*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    // Read input N within constraints
    if (scanf("%d", &n) != 1 || n < 2 || n > 9) {
        return 0;
    }

    int size = 2 * n - 1;
    int center = n - 1;

    for (int i = 0; i < size; i++) {
        // Calculate distance from the middle row (0 at center, n-1 at top/bottom)
        int row_dist = abs(center - i);
        
        // Digit to print on the diamond boundary (1 at top/bottom, n at middle)
        int digit = n - row_dist;
        
        // Left and right column positions for the boundary digits
        int left_pos = row_dist;
        int right_pos = size - 1 - row_dist;

        for (int j = 0; j < size; j++) {
            if (j == left_pos || j == right_pos) {
                printf("%d", digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }

    return 0;
}
