// Day-2-task

// Accept Employee ID, Employee Name, Basic Salary and Attendance Percentage.

// Your program should:

// Calculate HRA (20%) and DA (10%) using arithmetic operators.

// Calculate total salary using assignment operators.

// Check attendance eligibility using relational and logical operators.

// Use increment/decrement operators for attendance counter.

// Apply incentives using if-else:

// Above 90%: 10% incentive.

// 75%–90%: 5% incentive.

// Below 75%: No incentive.

// Use switch-case to select the employee department (IT, HR, Accounts).

// Use ternary operator to display Eligible / Not Eligible

#include <stdio.h>

int main()
{
    char name[50];
    int empId, attendCount = 0, departmentChoice;
    float sal, attendPer, hra, da, totalSal, incentive;

    printf("Enter Employee ID : ");
    scanf("%d", &empId);

    printf("Enter Employee Name : ");
    scanf("%s", name);

    printf("Enter Employee Salary : ");
    scanf("%f", &sal);

    printf("Enter Employee Attendence : ");
    scanf("%f", &attendPer);

    // ------------ Employee Information ------------------
    printf("\n --------------------------------------------- \n");
    printf("\n ---------- Employee Information -------------\n");

    printf("ID : %d \n", empId);
    printf("NAME : %s \n", name);
    printf("SALARY : %.2f \n", sal);
    printf("ATTENDENCE : %.2f%% \n", attendPer);

    // ---------- HRA and DA Calculation ----------------
    printf("\n --------------------------------------------- \n");
    printf("\n");

    printf("Enter HRA : ");
    scanf("%f", &hra);

    printf("Enter DA : ");
    scanf("%f", &da);

    hra = (sal * 20) / 100;
    da = (sal * 10) / 100;

    // ----- Calculate total salary ---------------
    totalSal = sal;
    totalSal += hra;
    totalSal += da;

    printf("\n ---------- Salry Details -------------\n");

    printf("Basic Salary: %.2f\n", sal);
    printf("HRA (20%%): %.2f\n", hra);
    printf("DA (10%%): %.2f\n", da);
    printf("Total Salary: %.2f\n", totalSal);

    // ------- Check attendance eligibility ------
    printf("\n --------------------------------------------- \n");
    printf("\n ---------- Attendance eligibility -------------\n");
    if (attendPer >= 75 && attendPer <= 100)
    {
        printf("\nEmployee Name: %s\n", name);
        printf("Attendance: %.2f%%\n", attendPer);
        printf("Status: Eligible for Examination\n");
    }
    else if (attendPer >= 0 && attendPer < 75)
    {
        printf("\nEmployee Name: %s\n", name);
        printf("Attendance: %.2f%%\n", attendPer);
        printf("Status: Not Eligible for Examination\n");
    }
    else
    {
        printf("Invalid Attendance Percentage!\n");
    }

    // ------------- Attendence Counter ---------------
    printf("\n --------------------------------------------- \n");
    printf("\n ---------- Attendance Counter -------------\n");

    printf("Initial Attendance Counter: %d\n", attendCount);

    attendCount++;
    printf("After Increment: %d\n", attendCount);

    attendCount++;
    printf("After Increment: %d\n", attendCount);

    attendCount--;
    printf("After Decrement: %d\n", attendCount);

    // If-Else: Incentive Calculation
    printf("\n --------------------------------------------- \n");
    printf("\n ---------- Incentive Calculation -------------\n");
    if (attendPer > 90 && attendPer <= 100)
    {
        incentive = totalSal * 10 / 100;
        printf("Incentive : %.2f\n", incentive);
    }
    else if (attendPer >= 75 && attendPer <= 90)
    {
        incentive = totalSal * 5 / 100;
        printf("Incentive : %.2f\n", incentive);
    }
    else
    {
        incentive = 0;
        printf("Incentive : %.2f\n", incentive);
    }

    // Employee department (IT, HR, Accounts).

    printf("\n --------------------------------------------- \n");
    printf("\nSelect Employee Department:\n");
    printf("1. IT\n");
    printf("2. HR\n");
    printf("3. Accounts\n");

    printf("Enter Department Choice: ");
    scanf("%d", &departmentChoice);

    printf("\n ---------- Employee department -------------\n");

    switch (departmentChoice)
    {

    case 1:
        printf("\nEmployee Department: IT\n");
        break;

    case 2:
        printf("\nEmployee Department: HR\n");
        break;

    case 3:
        printf("\nEmployee Department: Accounts\n");
        break;

    default:
        printf("\nInvalid Department Choice!\n");
        return 0;
    }

    // Use ternary operator to display Eligible
    printf("\n --------------------------------------------- \n");
    printf("\n ---------- Eligible or Not -------------\n");
    (attendPer >= 75 && attendPer <= 100) ? printf("Eligible\n") : printf("Not Eligible\n");

    return 0;
}
