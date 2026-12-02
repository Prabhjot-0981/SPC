#include <stdio.h>
#include <ctype.h>
int  main(){
    char abc = 'y';
    printf("%c\n", toupper(abc));
    printf("%c\n", tolower(abc));
    isalpha(abc)? printf("Alphabet"):printf("No Alphabet");
    isdigit(abc)?printf("Number"):printf("No Number");
    
}
