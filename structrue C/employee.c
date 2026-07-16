#include <stdio.h>

struct employee
{
    int id_no;
    char name[20];
    char designation[20];
    int salary;
};

int main()
{
    struct employee emp1;

    printf("Enter Employee ID: ");
    scanf("%d", &emp1.id_no);

    printf("Enter Employee Name: ");
    scanf("%s", emp1.name);

    printf("Enter Employee Designation: ");
    scanf("%s", emp1.designation);

    printf("Enter Employee Salary: ");
    scanf("%d", &emp1.salary);

    printf("\n========== Employee Details ==========\n");
    printf("Employee ID      : %d\n", emp1.id_no);
    printf("Employee Name    : %s\n", emp1.name);
    printf("Designation      : %s\n", emp1.designation);
    printf("Salary           : %d\n", emp1.salary);

    return 0;
}