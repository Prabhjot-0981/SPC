#include <stdio.h>
int main(){
    //digits of a given number 
    int n,count=0;
    scanf("%d",&n);
    int i=1;
    while(n!=0){
        n=n/10;
        count++;
    }
    printf("%d",count);
}
