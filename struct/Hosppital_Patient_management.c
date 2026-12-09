#include <stdio.h>
#include <string.h>
struct Address{
    char city[50];
    char state[50];
};
struct Medical{
    char disease[50];
    int fees;
};
struct PatientInfo{
    int id;
    char name[20];
    int Age;
    struct Address A1;
    struct Medical M1;
};
int main(){
    int ConsultationFees = 500;
    int n;
    printf("Enter the number of patients");
    scanf("%d",&n);
    struct PatientInfo P1[n];
    printf("+===================================================+\n");
    for(int i=0;i<n;i++){
        scanf(" %d %s %d %s %s %s %d",&P1[i].id,P1[i].name,&P1[i].Age,P1[i].A1.city,P1[i].A1.state,P1[i].M1.disease,&P1[i].M1.fees);
    }
    printf("+===================================================+\n");
    for(int i=0;i<n;i++){
        if(P1[i].M1.fees>ConsultationFees){
            printf("%d %s %d %s %s %s %d\n",P1[i].id,P1[i].name,P1[i].Age,P1[i].A1.city,P1[i].A1.state,P1[i].M1.disease,P1[i].M1.fees);
        }
    }
}