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
    struct PatientInfo P1;
    int n;
    printf("Enter the number of patients");
    scanf("%d",&n);
    printf("+===================================================+\n");
    for(int i=0;i<n;i++){
        scanf(" %d %s %d %s %s %s %d",&P1.id,P1.name,&P1.Age,P1.A1.city,P1.A1.state,P1.M1.disease,&P1.M1.fees);
    }
    printf("+===================================================+\n");
    for(int i=0;i<n;i++){
        if(P1.M1.fees>ConsultationFees){
            printf("%d %s %d %s %s %s %d",P1.id,P1.name,P1.Age,P1.A1.city,P1.A1.state,P1.M1.disease,P1.M1.fees);
        }
    }
}