#include <stdio.h>
struct Address{
    char city[50];
    char state[50];
    int pincode;
};
struct Medical{
    char disease[50];
    int fees;
};
struct PatientInfo{
    int id;
    char name[20];
    struct Address A1;
    struct Medical M1;
};
int main(){
    
}