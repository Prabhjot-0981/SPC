#include <stdio.h>
int main()
{
    char Fname[50];
    char Mname[50];
    
    printf("enter your father's name\n");
    fgets(Fname, sizeof(Fname), stdin);
    
    printf("enter your mother's name\n");
    fgets(Mname, sizeof(Mname), stdin);
    
    printf("My father is Mr. %s and my mother is Mrs. %s", Fname, Mname);
}