#include <stdio.h>

int main() {
    int maths, chemistry, physics, biology, computer;
    int total;
    float percentage;
    char grade;

    printf("Enter marks for Maths: ");
    scanf("%d", &maths);
    printf("Enter marks for Chemistry: ");
    scanf("%d", &chemistry);
    printf("Enter marks for Physics: ");
    scanf("%d", &physics);
    printf("Enter marks for Biology: ");
    scanf("%d", &biology);
    printf("Enter marks for Computer: ");
    scanf("%d", &computer);

    total = maths + chemistry + physics + biology + computer;
    percentage = (total * 100.0) / 500.0;

    if (percentage >= 90)
        grade = 'A';
    else if (percentage >= 80)
        grade = 'B';
    else if (percentage >= 60)
        grade = 'C';
    else if (percentage >= 33)
        grade = 'D';
    else
        grade = 'F';

    printf("Total Marks: %d\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);

    return 0;
}
