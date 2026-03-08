#include <stdio.h>

int main() {
    int i;
    int subjects;

    float marks[10];
    float total = 0.0;
    float average = 0.0;

    char grade;
    char repeat;

    printf("\n==============================================\n");
    printf("        STUDENT GRADE CALCULATOR (C)          \n");
    printf("==============================================\n");

    do {
        /* Reset values each time */
        total = 0;
        average = 0;

        /* Input number of subjects */
        printf("\nEnter number of subjects (1 to 10): ");
        scanf("%d", &subjects);

        if (subjects < 1 || subjects > 10) {
            printf("❌ Invalid number of subjects.\n");
            continue;
        }

        /* Input marks */
        for (i = 0; i < subjects; i++) {
            printf("Enter marks for subject %d (0 - 100): ", i + 1);
            scanf("%f", &marks[i]);

            if (marks[i] < 0 || marks[i] > 100) {
                printf("❌ Invalid marks entered.\n");
                goto again;
            }

            total = total + marks[i];
        }

        /* Calculate average */
        average = total / subjects;

        /* Grade calculation */
        if (average >= 90) {
            grade = 'A';
        } else if (average >= 75) {
            grade = 'B';
        } else if (average >= 60) {
            grade = 'C';
        } else if (average >= 40) {
            grade = 'D';
        } else {
            grade = 'F';
        }

        /* Output results */
        printf("\n==============================================\n");
        printf("                 RESULT                       \n");
        printf("==============================================\n");

        printf("Total Marks : %.2f\n", total);
        printf("Average     : %.2f\n", average);
        printf("Grade       : %c\n", grade);

        if (grade == 'F') {
            printf("Result      : FAIL\n");
        } else {
            printf("Result      : PASS\n");
        }

        again:
        printf("\nDo you want to calculate again? (y/n): ");
        scanf(" %c", &repeat);

    } while (repeat == 'y' || repeat == 'Y');

    printf("\nProgram finished.\n");
    return 0;
}
