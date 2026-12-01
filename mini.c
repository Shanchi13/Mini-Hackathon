#include <stdio.h>
#include <ctype.h>

int main() {
    int students, classes;
    int present[50] = {0};
    char name[50][50];
    char attendance[50][100];
    float percentage[50];

    printf("Enter number of students (max 50): ");
    scanf("%d", &students);

    printf("Enter number of classes (max 100): ");
    scanf("%d", &classes);

    if (students <= 0 || students > 50 ||
        classes <= 0 || classes > 100) {
        printf("Invalid number of students or classes!\n");
        return 0;
    }

    // Input student names and attendance
    for (int i = 0; i < students; i++) {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%49s", name[i]);

        for (int j = 0; j < classes; j++) {
            char ch;

            do {
                printf("Class %d (P/A): ", j + 1);
                scanf(" %c", &ch);
                ch = toupper(ch);

                if (ch != 'P' && ch != 'A') {
                    printf("Invalid input! Enter P or A.\n");
                }
            } while (ch != 'P' && ch != 'A');

            attendance[i][j] = ch;

            if (ch == 'P') {
                present[i]++;
            }
        }

        percentage[i] = (present[i] * 100.0) / classes;
    }

    // Display attendance report
    printf("\n========== ATTENDANCE REPORT ==========\n");
    printf("Name\tPresent\tTotal\tPercentage\tStatus\n");

    for (int i = 0; i < students; i++) {
        printf("%s\t%d\t%d\t%.2f%%\t\t",
               name[i], present[i], classes, percentage[i]);

        if (percentage[i] < 75) {
            printf("Below 75%%\n");
        } else {
            printf("OK\n");
        }
    }

    // Students below 75%
    printf("\nStudents below 75%% attendance:\n");

    int found = 0;

    for (int i = 0; i < students; i++) {
        if (percentage[i] < 75) {
            printf("%s (%.2f%%)\n", name[i], percentage[i]);
            found = 1;
        }
    }

    if (found == 0) {
        printf("No students below 75%%.\n");
    }

    return 0;
}