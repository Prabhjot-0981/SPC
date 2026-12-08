#include <stdio.h>
#include <string.h>
struct employeer{
    int ID;
    char Name[100];
    char Designation[50];
};
struct employee{
    int id;
    char name[100];
    float Basic;
    float DA;
};
int main(){
    int n,m,i,j;
    scanf("%d %d",&n,&m);
    struct employeer E[n];
    struct employee e[m]; 
    
    for( i=0;i<n;i++){
        scanf("%d %s %s",&E[i].ID,&E[i].Name,&E[i].Designation);
    }
    for( j=0;j<m;j++){
        scanf("%d %s %f %f",&e[j].id,&e[j].name,&e[j].Basic,&e[j].DA);
    }
    for(i=0;i<n;i++){
        printf("%d %s %s\n",E[i].ID,E[i].Name,E[i].Designation);
    }
    for(j=0;j<m;j++){
        printf("%d %s %f %f\n",e[j].id,e[j].name,e[j].Basic,e[j].DA);

    }
}