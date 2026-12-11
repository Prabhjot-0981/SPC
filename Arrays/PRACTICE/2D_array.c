#include <stdio.h>
int main(){
    int matrix[2][3] = {{1,2,3},{4,5,6}};
    printf("(0,0)-->%d\n",matrix[0][0]);
     matrix[1][2] = 4;
     for(int i=0;i<2;i++){
            for(int j=0;j<3;j++){
                printf("(%d,%d)%d\n",i,j,matrix[i][j]);
            }
     }
    

}   