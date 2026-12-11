#include <stdio.h>
int main(){
    int myNumbers[]={1,-1,9,99,-2};
    int length;
    length=sizeof(myNumbers)/sizeof(myNumbers[0]);
    for(int i=0;i<length;i++){
        if(myNumbers[i]<0){
            printf(" %d ",myNumbers[i]);//tells which were the no that were skipped
            continue;
        }
        if(myNumbers[i]==0){
             printf(" %d ",myNumbers[i]);
            break;
        }
    }//loop ends here
}