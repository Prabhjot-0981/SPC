#include <stdio.h>
int main(){
    double num = 19.49; 
    double num2 = 19.99;
    printf("%0.f\n", num2);//20
    printf("%0.f\n", num);//19

    // size of operator 
    double num3 = 20.89;
   printf("%zu\n",sizeof(num));
   
}