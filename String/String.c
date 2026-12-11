#include <stdio.h>
int main(){
    char letter;
    char word[100];
    // //taking char as input
    // scanf("%c",&letter);
    // printf("%c",letter);
    
    // //taking word as input
    // scanf("%s",&word);
    // //Ravi Kumar Chaurasiya
    // printf("%s",word);
    // //Ravi
     
    // fgets(word,sizeof(word),stdin);
    // //printf("%s",word);
    // puts(word);

    // letter= getchar();
    // putchar(letter);
    int i=0;
    while((letter=getchar())!= '\n'){
        word[i]=letter;
        i++;
    }
    word[i]='\0';
    printf("%s",word);
}