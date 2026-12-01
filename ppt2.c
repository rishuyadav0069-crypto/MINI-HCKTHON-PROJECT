#include <stdio.h>

int main() {
    int n, i;
    char name[50];
    int rollNo, totalClasses, presentClasses;
    float percentage;

    printf("===== STUDENT ATTENDANCE ANALYZER =====\n");

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {

        printf("\n--- Student %d ---\n", i);

        printf("Enter student name: ");
        scanf("%49s", name);

        printf("Enter roll number: ");
        scanf("%d", &rollNo);

        printf("Enter total classes: ");
        scanf("%d", &totalClasses);

        printf("Enter present classes: ");
        scanf("%d", &presentClasses);

        if (totalClasses <= 0 || presentClasses < 0 ||
            presentClasses > totalClasses) {
            printf("Invalid attendance data!\n");
            continue;
        }

        percentage = (float)presentClasses / totalClasses * 100;

        printf("\n===== ATTENDANCE REPORT =====\n");
        printf("Name: %s\n", name);
        printf("Roll Number: %d\n", rollNo);
        printf("Total Classes: %d\n", totalClasses);
        printf("Present Classes: %d\n", presentClasses);
        printf("Attendance: %.2f%%\n", percentage);

        if (percentage >= 75) {
            printf("Status: Eligible\n");
        } else {
            printf("Status: Shortage of Attendance\n");
        }
    }

    printf("\n===== ANALYSIS COMPLETED =====\n");

    return 0;
}