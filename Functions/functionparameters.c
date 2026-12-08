#include <stdio.h>
void hello(char name[]){
printf("Hello %s ",name);
}
void multiple(char name[], int age,int id){
    printf("NAME:%s\nAGE:%d\nID:%d\n",name,age,id);
}
int main(){
hello("Prabhjot\n");
hello("akrsh\n");
hello("Piyush\n");

//multiple parameters
multiple("Prabh",19,981);
multiple("Akrsh",19,440);
multiple("Piyush",19,908);
return 0;
//during function call the order of calling should be same as of parameters 
}