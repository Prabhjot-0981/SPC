#include <stdio.h>
int main(){
    //sum of digits of number
    int n,LD,sum=0;
    scanf("%d",&n);
    int i=1;
    while(n!=0){
        LD=n%10;
        sum=sum+LD;
        n=n/10;
    }
    printf("%d",sum);
}
