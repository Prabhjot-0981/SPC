#include <stdio.h>
int changeValue(int *a, int *b){
    *a=456;
    *b=566;
}
int main(){
    int a=23;
    int b=24;
    printf("%d\n%d\n", a,b);
    changeValue(&a,&b);
    printf("%d\n%d\n",a,b);
}