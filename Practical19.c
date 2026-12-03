/*Write programs for:  printing first 10 Fibonacci numbers,(b) sum of even numbers till N, (c) use break/continue/goto in a loop.
*/
//Fibonacci numbers
#include <stdio.h>

int main() {
    int n = 10, t1 = 0, t2 = 1, nextTerm;

    printf("First 10 Fibonacci numbers:\n");

    for (int i = 1; i <= n; ++i) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }

    printf("\n");
    return 0;
}
//Sum of even numbers till N

#include <stdio.h>

int main() {
    int N, sum = 0;

    printf("Enter a positive integer N: ");
    scanf("%d", &N);

    // Increment by 2 to visit only even numbers
    for (int i = 2; i <= N; i += 2) {
        sum += i;
    }

    printf("Sum of even numbers from 1 to %d is: %d\n", N, sum);
    return 0;
}

//Use break/continue/goto in a loop
#include <stdio.h>

int main() {
    printf("Loop demonstration:\n");

    for (int i = 1; i <= 10; i++) {
        // 1. continue: Skip printing even numbers
        if (i % 2 == 0) {
            continue; 
        }

        // 2. break: Exit the loop completely when i reaches 7
        if (i == 7) {
            printf("Breaking out of loop at %d.\n", i);
            break;
        }

        // 3. goto: Jump to a specific label under a certain condition
        if (i == 5) {
            goto skip_to_end;
        }

        printf("Processing number: %d\n", i);
    }

// Label for the goto statement
skip_to_end:
    printf("Jumped to the end label!\n");

    return 0;
}

