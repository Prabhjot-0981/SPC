#include <stdio.h>
int printmyname(int a, int b){
    //printf("Hello World");
   // printf("Output of printmyname: %d",a+b);
    return a-b;

}
int main(){
    int a; int b;
    scanf("%d %d", &a, &b);
   printf("%d",printmyname(a,b)); 
}