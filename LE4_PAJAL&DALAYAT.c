#include <stdio.h>

int main() {
    char name[50], section[20];
    float grade1, grade2, grade3, grade4, average;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter your section: ");
    fgets(section, sizeof(section), stdin);

    printf("\nEnter first quarter grade: ");
    scanf("%f", &grade1);

    printf("\nEnter second quarter grade: ");
    scanf("%f", &grade2);

    printf("\nEnter third quarter grade: ");
    scanf("%f", &grade3);

    printf("\nEnter forth quarter grade: ");
    scanf("%f", &grade4);

    average = (grade1 + grade2 + grade3 + grade4) / 4;

    printf("\nStudent name: %s", name);
    printf("Section: %s", section);
    printf("General Average: %.2f\n", average);

    if (average >= 96 && average <= 100) {
        printf("Remarks: Outstanding\n");
    } else if (average >= 90 && average <= 95) {
        printf("Remarks: Very Satisfactory\n");
    } else if (average >= 85 && average <= 89) {
        printf("Remarks: Satisfactory\n");
    } else if (average >= 80 && average <= 84) {
        printf("Remarks: Fair\n");
    } else {
        printf("Remarks: Failed\n");
    }

    return 0;
}
