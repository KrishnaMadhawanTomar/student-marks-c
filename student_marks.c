#include <stdio.h>

float calculateAverage(float m1, float m2, float m3) {
    return (m1 + m2 + m3) / 3.0;
}

char getGrade(float avg) {
    if (avg >= 85) {
        return 'A';
    } else if (avg >= 70) {
        return 'B';
    } else if (avg >= 55) {
        return 'C';
    } else if (avg >= 40) {
        return 'D';
    } else {
        return 'F';
    }
}

int main() {
    int choice;
    int roll[50];
    float sub1[50], sub2[50], sub3[50], avg[50];
    int count = 0;

    while (1) {
        printf("\n--- Student Marks Menu ---\n");
        printf("1. Add Student Marks\n");
        printf("2. Show All Students\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (count < 50) {
                    printf("Enter Roll No: ");
                    scanf("%d", &roll[count]);

                    printf("Enter Marks of 3 subjects: ");
                    scanf("%f %f %f", &sub1[count], &sub2[count], &sub3[count]);

                    avg[count] = calculateAverage(sub1[count], sub2[count], sub3[count]);
                    printf("Average = %.2f | Grade = %c\n", avg[count], getGrade(avg[count]));
                    count++;
                } else {
                    printf("Limit reached!\n");
                }
                break;

            case 2:
                if (count == 0) {
                    printf("No records yet.\n");
                } else {
                    printf("\nRoll\tSub1\tSub2\tSub3\tAvg\tGrade\n");
                    for (int i = 0; i < count; i++) {
                        printf("%d\t%.1f\t%.1f\t%.1f\t%.2f\t%c\n",
                               roll[i], sub1[i], sub2[i], sub3[i], avg[i], getGrade(avg[i]));
                    }
                }
                break;

            case 3:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
