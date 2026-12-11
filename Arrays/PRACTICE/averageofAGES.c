#include <stdio.h>
int main(){
    int age[]={10,20,19,18,70,45};
    int length= sizeof(age)/sizeof(age[0]);
    int total=0;
    float average;
    for(int i=0;i<length;i++){
        total=total+age[i];
    }
    average=(float) total/length;
    printf("%.2f",average);
}