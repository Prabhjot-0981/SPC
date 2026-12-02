#include <stdio.h>
int main(){
    int PIN, Balance, withdrawal_amt, Daily_limit;
    scanf("%d %d", &PIN, &withdrawal_amt);
    if(PIN==1234){
            if(withdrawal_amt%500==0){
                    if(withdrawal_amt<20000){
                        printf("Withdrawal Successfull");
                    }
                    else{
                        printf("Daily_limit Exceeded");
                    }
            }
            else{
                printf("INVALID AMOUNT");
            }
    }
    else{
        printf("PIN INVALID");
    }
}

