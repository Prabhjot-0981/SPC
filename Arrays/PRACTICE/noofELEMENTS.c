#include <stdio.h>
int main(){
    int array[]={10,20,30,40,50};
    int length = sizeof(array)/sizeof(array[0]);
    printf(" %d \n",length);

    int arrraayy[]={12,23,55,545};
    int leength = sizeof(arrraayy)/sizeof(arrraayy[0]);
    for(int i=0;i<leength;i++){
        printf(" %d \n",arrraayy[i]);
    }
}