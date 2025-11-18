                                                                                                                                                                                                                             #include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Employee {
    int id;
    char name[50];
    float basic_salary;
    float bonus;
    float total_salary;
};


void calculateTotalSalary(struct Employee *emp) {
    emp->total_salary = emp->basic_salary + emp->bonus;
}

int main() {
    int n, i;
    struct Employee *employees; // Pointer to dynamically allocated array

    printf("Enter the number of employees: ");
    scanf("%d", &n);
    employees = (struct Employee*) malloc(n * sizeof(struct Employee));
    if (employees == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &employees[i].id);
        printf("Enter Employee Name: ");
        scanf("%s", employees[i].name);
        printf("Enter Employee Basic Salary: ");
        scanf("%f", &employees[i].basic_salary);
        printf("Enter Employee Bonus: ");
        scanf("%f", &employees[i].bonus);

        calculateTotalSalary(&employees[i]);
    }

    printf("\nEmployee Details:\n");
    float total_company_salary = 0;
    for (i = 0; i < n; i++) {
        printf("\nDetails of Employee %d:\n", i + 1);
        printf("ID: %d\n", employees[i].id);
        printf("Name: %s\n", employees[i].name);
        printf("Basic Salary: %.2f\n", employees[i].basic_salary);
        printf("Bonus: %.2f\n", employees[i].bonus);
        printf("Total Salary: %.2f\n", employees[i].total_salary);
        total_company_salary += employees[i].total_salary;
    }

    printf("\nTotal Salary of all employees: %.2f\n", total_company_salary);

    free(employees);

    return 0;
}
