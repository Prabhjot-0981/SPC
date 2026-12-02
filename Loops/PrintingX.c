#include <stdio.h>
int main(){
    

           int i,j;
        for(i=1; i<=6; i++){
        for(j=1; j<=6; j++){            
                if(i==1||i==5||i+j==6){printf("* ");}
                else{
                    printf("   ");
                }
            }
       printf("\n");
        }

printf("\n");

        for(i=1; i<=6; i++){
            for(j=1; j<=6; j++){
                if(i+j==7||i==j){
                    printf("* ");
                }
                else{
                    printf("  ");
                }
            }
            printf("\n");
        }
   
   printf("\n");
printf("\n");
   for(i=1; i<=6; i++){
            for(j=1; j<=6; j++){
                if(i+j==7||i==j&&i<=3){
                    printf("* ");
                }
                else{
                    printf("  ");
                }
            }
            printf("\n");
        }
printf("\n");
printf("\n");
        for(i=1; i<=5; i++){
            for(j=1; j<=5; j++){
                if(i+j==6&&i<=3||i==j&&i<=3||i==3&&j==3||j==3&&i>=3){
                    printf("* ");
                }
                else{
                    printf("  ");
                }
            }
            printf("\n");
        }
   }
    
