#include <stdio.h>
int main(){
    int age[]={10,20,30,40};
    int max,i,length;
    max=age[0];
    length = sizeof(age)/sizeof(age[0]);
    for(i=0;i<length;i++){
       if(max<age[i]) max=age[i];
    }
    printf("%d",max);
}