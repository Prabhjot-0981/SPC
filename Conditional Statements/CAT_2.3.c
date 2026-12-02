#include <stdio.h>
int main(){
    int day = 1;
    
    switch(day){
        case 1: 
            printf("Today is Monday");
        break;
        case 2:
            printf("Today is Tuesday");
        break;
        default:
            printf("Invalid day");
    }
}