#include <stdio.h>

int main()
{

    int id, age;
    char name[60], depart[50], desig[50];
    float sal, baseSal, hra, da, otherallo, grossal;

    // Employee management data

    printf("Enter Employee ID : ");
    scanf("%d", &id);

    printf("Enter Employee Name : ");
    scanf("%s", name);

    printf("Enter Employee Age : ");
    scanf("%d", &age);

    printf("Enter Employee Department : ");
    scanf("%s", depart);

    printf("Enter Employee Designation : ");
    scanf("%s", desig);

    printf("Enter Employee Salary : ");
    scanf("%f", &sal);

    printf("\n");
    printf("----- Employee Information ------ \n");

    printf("ID : %d \n", id);
    printf("Name : %s \n", name);
    printf("Age : %d \n", age);
    printf("Department : %s \n", depart);
    printf("Designation : %s \n", desig);
    printf("Salary : %f \n", sal);



    // Employee salary calculation

    printf("\n");
    printf("\nEnter Basic Salary: ");
    scanf("%f", &baseSal);

    printf("Enter HRA: ");
    scanf("%f", &hra);

    printf("Enter DA: ");
    scanf("%f", &da);

    printf("Enter Other Allowances: ");
    scanf("%f", &otherallo);

    printf("\n");

    printf("------ Employee Total Gross Salary ------ \n");
    grossal = baseSal + hra + da + otherallo;
    printf("Gross Salary : %f \n", grossal);

    return 0;
}
