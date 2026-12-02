#include <stdio.h>
int main(){
    //1,2,4,8,16,32
    int n,a=1;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d\n",a);
        a=a*2;
    }
}