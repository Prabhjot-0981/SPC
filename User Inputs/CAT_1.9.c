#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <time.h>
int main(){
char string[] = "Prabh";
strcat(string, "Jot");
printf("%s\n", string);
/* strcat attaches the new string  
to the end of the other string
*/
 
// strcpy
char string2[] = "MAI PAPA HU PAPA, DUNIYA KA PAPA";
char string3[100];
strcpy(string3, string2);
printf("\n%s\n", string3);
/*strcpy is used to copy the string from one other string 
strcpy(where data copied,from where data copied)*/

//strlen is used to print string length
char string4[] = "PRABHJOT";
int length =  strlen(string4);
printf("\n%d\n", length);
// strlen also counts space '_' as a char

float x = 10.15;
printf("\n%f\n", round(x));
printf("\n%f\n",ceil(x));
printf("\n%f\n", floor(x));




}
