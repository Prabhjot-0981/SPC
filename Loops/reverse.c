#include <stdio.h>
int main(){
    int n,r=0;
    scanf("%d",&n);
    while(n>0){
        r=n%10+r*10;
        n=n/10;
    }
    printf("%d",r);
}