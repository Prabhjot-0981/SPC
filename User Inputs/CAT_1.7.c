#include <stdio.h>
int main(){
    int doorcode;
    scanf("%d", &doorcode);
    if (doorcode == 7654){
        printf("THE DOOR IS UNLOCKED!!");
    } 
    else{
        printf("the door is still closed");
    }
}