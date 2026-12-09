#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[10];
    int n, i;

    printf("Enter number of students : ");
    scanf("%d", &n);
    if (n < 1 || n > 10) {
        printf("Number of students must be between 1 and 10.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("  Roll number : ");
        scanf("%d", &s[i].roll);
        printf("  Name        : ");
        scanf(" %29[^\n]", s[i].name);
        printf("  Marks       : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-6s %-20s %s\n", "Roll", "Name", "Marks");
    printf("-------------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-6d %-20s %.2f\n", s[i].roll, s[i].name, s[i].marks);

    return 0;
}
