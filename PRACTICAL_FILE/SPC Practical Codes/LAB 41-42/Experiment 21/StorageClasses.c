#include <stdio.h>

int globalVar = 50;             // global variable (defined here)

void demo()
{
    auto int a = 0;             // auto   : new copy on every call
    static int s = 0;           // static : created once, value is retained
    a++;
    s++;
    printf("auto a = %d | static s = %d\n", a, s);
}

int main()
{
    register int i, sum = 0;    // register : kept in a CPU register
    extern int globalVar;       // extern : refers to the global variable

    printf("--- auto vs static (demo() called 4 times) ---\n");
    for (i = 1; i <= 4; i++)
        demo();

    printf("\n--- extern ---\n");
    printf("Value of globalVar = %d\n", globalVar);
    globalVar = globalVar + 25;
    printf("After modifying    = %d\n", globalVar);

    printf("\n--- register ---\n");
    for (i = 1; i <= 100; i++)
        sum += i;
    printf("Sum of 1 to 100    = %d\n", sum);

    return 0;
}
