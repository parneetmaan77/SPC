/*Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
*/
#include <stdio.h>
#include <string.h>

// Custom strrev helper (since strrev is non-standard in GCC/Linux)
void reverseString(char str[]) {
    int i = 0, j = strlen(str) - 1;
    char temp;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main() {
    int choice;
    char str1[100], str2[100], temp[100];

    do {
        printf("\n=========================================\n");
        printf("      STRING FUNCTIONS MENU\n");
        printf("=========================================\n");
        printf("1. strlen()  - Find String Length\n");
        printf("2. strcpy()  - Copy String\n");
        printf("3. strcat()  - Concatenate Two Strings\n");
        printf("4. strcmp()  - Compare Two Strings\n");
        printf("5. strrev()  - Reverse a String\n");
        printf("6. Exit\n");
        printf("=========================================\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                scanf(" %[^\n]", str1);
                strcpy(str2, str1);
                printf("Copied string (str2) = \"%s\"\n", str2);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string = \"%s\"\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                int res = strcmp(str1, str2);
                if (res == 0) {
                    printf("Both strings are EQUAL.\n");
                } else if (res < 0) {
                    printf("\"%s\" is lexicographically smaller than \"%s\".\n", str1, str2);
                } else {
                    printf("\"%s\" is lexicographically greater than \"%s\".\n", str1, str2);
                }
                break;

            case 5:
                printf("Enter a string to reverse: ");
                scanf(" %[^\n]", str1);
                strcpy(temp, str1);
                reverseString(temp); // Replace with strrev(temp) if using Turbo C / MSVC
                printf("Reversed string = \"%s\"\n", temp);
                break;

            case 6:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please enter a number between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}

