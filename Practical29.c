/*Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
*/#include <stdio.h>

// Define structure containing arrays inside it (Array within Structure)
struct Employee {
    int empId;
    char name[50];      // 1st array within structure
    float salary[3];    // 2nd array within structure (3 months' salary)
    float totalSalary;
};

int main() {
    // Array of Structure to store 5 employees
    struct Employee emp[5];
    int i, j;

    // Input details for 5 employees
    for (i = 0; i < 5; i++) {
        printf("\n--- Enter Details for Employee %d ---\n", i + 1);
        
        printf("Employee ID: ");
        scanf("%d", &emp[i].empId);

        printf("Employee Name: ");
        scanf(" %[^\n]", emp[i].name);

        emp[i].totalSalary = 0;
        for (j = 0; j < 3; j++) {
            printf("Enter Salary for Month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
            emp[i].totalSalary += emp[i].salary[j];
        }
    }

    // Display details of all 5 employees
    printf("\n=====================================================================\n");
    printf("%-8s %-20s %-10s %-10s %-10s %-10s\n", 
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("=====================================================================\n");

    for (i = 0; i < 5; i++) {
        printf("%-8d %-20s %-10.2f %-10.2f %-10.2f %-10.2f\n",
               emp[i].empId,
               emp[i].name,
               emp[i].salary[0],
               emp[i].salary[1],
               emp[i].salary[2],
               emp[i].totalSalary);
    }
    printf("=====================================================================\n");

    return 0;
}
