#include <stdio.h>

struct Employee {
    int id;
    char name[30];          // array within structure (string)
    float salary[3];        // array within structure (last 3 months)
    float total;
};

int main()
{
    struct Employee emp[5]; // array of structure
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("  ID                    : ");
        scanf("%d", &emp[i].id);
        printf("  Name                  : ");
        scanf(" %29[^\n]", emp[i].name);
        printf("  Salary (last 3 months): ");
        emp[i].total = 0;
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
            emp[i].total += emp[i].salary[j];
        }
    }

    printf("\n%-5s %-14s %-9s %-9s %-9s %s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("--------------------------------------------------------\n");
    for (i = 0; i < 5; i++) {
        printf("%-5d %-14s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf(" %-9.0f", emp[i].salary[j]);
        printf(" %.0f\n", emp[i].total);
    }

    return 0;
}
