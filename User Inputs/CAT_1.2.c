#include <stdio.h>
int main(){
   int a, b, c, d, num, sum,sum2;
    scanf("%d", &num);
    a = num%10;
    num = num/10;
    b = num%10;
    num = num/10;
    c = num%10;
    num = num/10;
    d = num%10;
    num = num/10;
    num = a*1000 + b*100 + c*10 + d;
printf("%d\n", num);
sum = a+d;//sum of 1st and 4th digit
sum2 = b+d;
printf("%d %d %d", a, d, sum);
return 0;
}

