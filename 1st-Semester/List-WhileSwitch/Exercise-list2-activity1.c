/*

Grade average

Create a program in C language that reads two grades from a student and calculates the final average. The program must follow the criteria below:

Average greater than or equal to 7.0: student approved;
Average less than 4.0: student failed;
Average between 4.0 and 6.9: student must take a retake exam.

If the student has to take the exam, the program must ask for the exam grade and calculate a new average.
If the new average is greater than or equal to 5.0, the student is approved; otherwise, they fail.
Use if/else structures and mathematical operators.

*/
#include <stdio.h>

int main() {
    float grade1, grade2, average, examAverage, examGrade;

    printf("Enter your two grades:\n");
    scanf("%f%f", &grade1, &grade2);

    average = (grade1 + grade2) / 2;

    if (average >= 7.0) {
        printf("Your Average: %.2f\n", average);
        printf("APPROVED\n");
    } else if (average < 4.0) {
        printf("Your Average: %.2f\n", average);
        printf("FAILED\n");
    } else if (average >= 4.0 && average <= 6.9) {
        printf("Your Average: %.2f\n", average);
        printf("You must take the exam.\n");
        printf("Enter the exam grade:\n");
        scanf("%f", &examGrade);

        examAverage = (average + examGrade) / 2;

        if (examAverage >= 5.0) {
            printf("New grade: %.2f\n", examAverage);
            printf("APPROVED\n");
        } else {
            printf("FAILED\n");
        }
    }
    return 0;
}