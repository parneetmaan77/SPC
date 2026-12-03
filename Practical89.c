/*Reverse Each Word of a Sentence bookmark_border
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW
*/
#include <stdio.h>
#include <string.h>

// Helper function to reverse characters between indices 'left' and 'right'
void reverse_range(char str[], int left, int right) {
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main() {
    char str[205];

    // Read the entire line including spaces
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    // Remove trailing newline character if present
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    int start = 0;

    // Scan through the string to find word boundaries
    for (int i = 0; i <= (int)len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            reverse_range(str, start, i - 1);
            start = i + 1;
        }
    }

    printf("%s\n", str);

    return 0;
}
