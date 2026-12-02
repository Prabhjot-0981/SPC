#include <stdio.h>
int main(){
    int n,r=0,sum=0,o;
    scanf("%d",&n);
    o=n;
    while(n>0){
        r=n%10+r*10;
        n=n/10;
        
    }
    sum=o+r;
    printf("%d",sum);
}