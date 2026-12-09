#include <stdio.h>

#define PI 3.14159                      // symbolic constants
#define COLLEGE "Chitkara University"
#define MAX_MARKS 100
#define SQUARE(x) ((x) * (x))           // function-like macros
#define AREA_CIRCLE(r) (PI * (r) * (r))
#define DEBUG 1

/* Multi-line comment: comments are ignored by the compiler
   and have no effect on the output of the program. */

int main()
{
    int side = 5;
    float radius = 3.0;                 // single-line comment

    printf("University    : %s\n", COLLEGE);
    printf("Maximum marks : %d\n", MAX_MARKS);
    printf("Value of PI   : %.5f\n", PI);
    printf("Square of %d   : %d\n", side, SQUARE(side));
    printf("Area (r=%.1f)  : %.2f\n", radius, AREA_CIRCLE(radius));

#if DEBUG                               // conditional compilation
    printf("Debug mode is ON\n");
#endif

    // printf("This line is commented out, so it never runs.\n");
    /* printf("This line is also ignored by the compiler.\n"); */

    return 0;
}
