/*Implement a structure for student details. Store multiple students in an array and display their information.
*/
#include <stdio.h>

// Define structure for student details
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student students[100];
    int n, i;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Input student details
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNo);

        printf("Name: ");
        scanf(" %[^\n]", students[i].name); // Reads full name including spaces

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    // Display student details in a formatted table
    printf("\n==============================================\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("==============================================\n");

    for (i = 0; i < n; i++) {
        printf("%-10d %-25s %-10.2f\n", 
               students[i].rollNo, 
               students[i].name, 
               students[i].marks);
    }
    printf("==============================================\n");

    return 0;
}
