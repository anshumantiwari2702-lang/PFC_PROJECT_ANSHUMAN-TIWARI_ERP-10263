#include <stdio.h>

int main() {
    int n, i;
    int marks[50];
    int total = 0;
    float percentage;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    percentage = (float) total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    if (percentage >= 90)
        printf("\nGrade: A+");
    else if (percentage >= 80)
        printf("\nGrade: A");
    else if (percentage >= 70)
        printf("\nGrade: B");
    else if (percentage >= 60)
        printf("\nGrade: C");
    else if (percentage >= 50)
        printf("\nGrade: D");
    else
        printf("\nGrade: F (Fail)");

    return 0;
}
