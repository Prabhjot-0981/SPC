#include <stdio.h>
int main(){
    int n,a;
    scanf("%d",&n);
    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            a=1;
            break;
        }

    }
    if(a==1){
        printf("Not Prime");
    }else{
        printf("Prime");
    }
}