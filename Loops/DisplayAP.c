#include <stdio.h>
int main(){
    // nth term=a+(n-1)d=2n-1
    int n;
    scanf("%d",&n);
    for(int i=1;i<=2*n-1;i=i+2){
        printf("%d\n",i);
       
    }
}