/*

Class average
Create a program that reads grades from several students until a negative value is entered. The program must calculate the class average and report 
how many students achieved an average greater than or equal to 7.

*/
#include <stdio.h>

int main() {
    float grade, sum = 0, average;
    int studentCount = 0;
    int studentsAbove7 = 0;
    
    printf("Enter student grades (negative value to finish):\n");

    while (1) {
        scanf("%f", &grade);
        if (grade < 0) {
            break;
        }
        sum += grade;
        studentCount += 1;
        if (grade >= 7) {
            studentsAbove7 += 1;
        }
    }
    
    if (studentCount > 0) {
        average = sum / studentCount;
        printf("Class average: %.2f\n", average);
        printf("Number of students with grade 7 or higher: %d\n", studentsAbove7);
    } else {
        printf("No valid grade was entered.\n");
    }
    return 0;
}