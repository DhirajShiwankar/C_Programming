
// A training institute wants to automate student marks calculation, result generation and performance reporting.

// Task Requirements:
// Develop a single C program that:
// 1. Accepts student details and marks of 5 subjects.
// 2. Uses a for loop to calculate total marks and percentage.
// 3. Uses a while loop to process multiple student records.
// 4. Uses a do-while loop to allow the user to repeat the result calculation.
// 5. Uses break and continue to control student record processing.
// 6. Uses nested loops to display a student result report in tabular format.
// 7. Displays grades using percentage and prints a performance summary.

#include <stdio.h>

int main()
{

    int studentId, i, j;
    char studentName[50];
    char choice;

    float marks[5], total, percentage;

    int pass = 0, fail = 0, count = 0;

    do
    {

        i = 1;
        pass = 0;
        fail = 0;
        count = 0;

        while (i <= 100)
        {

            printf("\nEnter Student ID (0 to stop): ");
            scanf("%d", &studentId);

            if (studentId == 0)
            {
                break;
            }

            printf("Enter Student Name: ");
            scanf("%s", studentName);

            total = 0;

            // Accept and calculate marks
            for (j = 0; j < 5; j++)
            {

                printf("Enter Subject %d Marks: ", j + 1);
                scanf("%f", &marks[j]);

                if (marks[j] < 0 || marks[j] > 100)
                {
                    printf("Invalid Marks! Record Skipped.\n");
                    break;
                }

                total = total + marks[j];
            }

            // Skip invalid student
            if (j < 5)
            {
                i++;
                continue;
            }

            percentage = total / 5;

            // Display student details
            printf("\n----- Student Details -----\n");

            printf("Student ID: %d\n", studentId);
            printf("Student Name: %s\n", studentName);

            for (j = 0; j < 5; j++)
            {
                printf("Subject %d Marks: %.2f\n", j + 1, marks[j]);
            }

            printf("Total Marks: %.2f / 500\n", total);
            printf("Percentage: %.2f%%\n", percentage);

            // Grade calculation
            if (percentage >= 90)
            {
                printf("Grade: A+\n");
            }
            else if (percentage >= 80)
            {
                printf("Grade: A\n");
            }
            else if (percentage >= 70)
            {
                printf("Grade: B\n");
            }
            else if (percentage >= 60)
            {
                printf("Grade: C\n");
            }
            else if (percentage >= 50)
            {
                printf("Grade: D\n");
            }
            else if (percentage >= 35)
            {
                printf("Grade: E\n");
            }
            else
            {
                printf("Grade: F\n");
            }

            // Count Pass and fail Student Summary
            if (percentage >= 35)
            {
                printf("Result: PASS\n");
                pass++;
            }
            else
            {
                printf("Result: FAIL\n");
                fail++;
            }

            count++;
            i++;
        }

        // Performance summary
        printf("\n----- Performance Summary -----\n");

        printf("Total Students: %d\n", count);
        printf("Passed Students: %d\n", pass);
        printf("Failed Students: %d\n", fail);

        printf("\nDo you want to calculate again? Type Yes-Y/y or No-N/n : (Y/N): ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');

    printf("\nThank You!\n");

    return 0;
}
