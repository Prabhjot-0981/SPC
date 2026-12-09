#include <stdio.h>

#define PI 3.14159                  // symbolic constant
int globalCount = 100;              // global variable: visible everywhere

int main()
{
    int student_age = 18;           // snake_case
    float cgpa = 8.75f;
    char grade = 'A';
    double distanceKm = 12345.6789; // camelCase
    const int MAX_STUDENTS = 60;    // constant: value cannot be changed

    printf("Age           : %d\n", student_age);
    printf("CGPA          : %.2f\n", cgpa);
    printf("Grade         : %c\n", grade);
    printf("Distance (km) : %.4f\n", distanceKm);
    printf("Max students  : %d\n", MAX_STUDENTS);
    printf("PI            : %.5f\n", PI);
    printf("Global count  : %d\n", globalCount);

    /* Scope demonstration */
    int x = 10;
    printf("\nOuter x = %d\n", x);
    {
        int x = 20;                 // new variable that hides the outer x
        printf("Inner x = %d (block scope)\n", x);
    }
    printf("Outer x = %d (unchanged)\n", x);

    return 0;
}
