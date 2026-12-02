#include <stdio.h>
int main(){
    int n,LD,sum=0;
    scanf("%d",&n);
    int i=1;
    while(n!=0){
        LD=n%10;
        n=n/10;
        if(LD%2==0){
            sum=sum+LD;
        }
    }
    printf("%d",sum);
}
