#include <stdio.h>
int main(){
    int age[]={10,20,30,40};
    int length,temp,i;
   
    length = sizeof(age)/sizeof(age[0]);
   
    temp=age[0];
   
    for( i=0;i<=length;i++){
        if(temp>age[i]){
            temp=age[i];
           
        }
    }//loop ends here
   
    printf("Lowest age is: %d",temp);
}