#include <stdio.h>
int main(){
    /*int items=100;
    char currency[]="₹";
    float price_of_one, total_cost;
    price_of_one =99.89;
    total_cost = items * price_of_one ;
    printf("%c %.0f", currency,total_cost);*/

    int loggedIN = 0;
    int isAdmin =1;
    printf("Regular User: %d\n", loggedIN && !isAdmin);
    printf("This user is logged in as an Admin: %d\n", loggedIN && isAdmin);
    printf("Not logged in: %d\n", !loggedIN);

    
}
