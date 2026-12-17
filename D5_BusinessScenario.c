// combine task-2

// Business Scenario: An IT company wants to automate employee attendance and monthly salary calculations.

// Develop a single C program that:
// 1. Accepts Employee ID, Name, Department and Basic Salary.
// 2. Records employee attendance for 30 days.
// 3. Calculates present days, absent days and attendance percentage.
// 4. Uses if-else to determine leave and incentive eligibility.
// 5. Uses switch-case for department selection.
// 6. Uses for, while and do-while loops to process employee records.
// 7. Uses nested loops to generate an attendance summary.
// 8. Uses increment/decrement and ternary operators wherever appropriate.




#include <stdio.h>

int main() {

    int empId, department;
    int i, j, attendance;
    int present = 0, absent = 0;
    int count = 0;
    float basicSalary, percentage;
    float incentive, totalSalary;
    char name[50], choice;

    // Accept Employee Details

    do {

        printf("\n===== Employee Details =====\n");

        printf("Enter Employee ID: ");
        scanf("%d", &empId);

        printf("Enter Employee Name: ");
        scanf("%s", name);

        printf("Enter Basic Salary: ");
        scanf("%f", &basicSalary);


        // Record Attendance for 30 Days

        printf("\nEnter Attendance (1 = Present, 0 = Absent)\n");

        for(i = 1; i <= 30; i++) {

            printf("Day %d: ", i);
            scanf("%d", &attendance);

            if(attendance == 1) {
                present++;
            }
            else if(attendance == 0) {
                absent++;
            }
            else {
                printf("Invalid Input! Enter Again.\n");
                i--;
                continue;
            }
        }


        // Calculate Present Days, Absent Days and Percentage

        percentage = (present * 100.0) / 30;

        printf("\nPresent Days: %d", present);
        printf("\nAbsent Days: %d", absent);
        printf("\nAttendance Percentage: %.2f%%\n", percentage);


        // Leave and Incentive Eligibility

        if(percentage >= 75) {
            printf("\nLeave Eligibility: Eligible");
        }
        else {
            printf("\nLeave Eligibility: Not Eligible");
        }

        if(percentage > 90) {
            incentive = basicSalary * 0.10;
        }
        else if(percentage >= 75) {
            incentive = basicSalary * 0.05;
        }
        else {
            incentive = 0;
        }

        totalSalary = basicSalary + incentive;


        // Switch-case for Department Selection

        printf("\n\nSelect Department:");
        printf("\n1. IT");
        printf("\n2. HR");
        printf("\n3. Accounts");
        printf("\nEnter Department: ");
        scanf("%d", &department);

        switch(department) {

            case 1:
                printf("Department: IT");
                break;

            case 2:
                printf("Department: HR");
                break;

            case 3:
                printf("Department: Accounts");
                break;

            default:
                printf("Invalid Department");
        }


        // 6. For, While and Do-While Loops

        // For loop is used for 30 days attendance.

        // While loop is used for employee record processing.

        count = 1;

        while(count <= 1) {
            printf("\n\nProcessing Employee Record...");
            count++;
        }

        // Do-while loop processes multiple employees.


        // 7. Nested Loops for Attendance Summary

        printf("\n\n===== Attendance Summary =====\n");

        for(i = 1; i <= 3; i++) {

            for(j = 1; j <= 10; j++) {

                printf("%d ", (j <= present) ? 1 : 0);

            }

            printf("\n");
        }


        // 8. Increment, Decrement and Ternary Operators

        count++;

        if(absent > 0) {
            count--;
        }

        printf("\nAttendance Status: %s",
        percentage >= 75 ? "Eligible" : "Not Eligible");


        // Salary Details

        printf("\n\n===== Salary Details =====\n");

        printf("Basic Salary: %.2f", basicSalary);
        printf("\nIncentive: %.2f", incentive);
        printf("\nTotal Salary: %.2f", totalSalary);


        // Reset values for next employee

        present = 0;
        absent = 0;
        incentive = 0;

        printf("\n\nDo you want to enter another employee? (y/n): ");
        scanf(" %c", &choice);

    } while(choice == 'y' || choice == 'Y');

    printf("\nEmployee Records Completed!");

    return 0;
}
