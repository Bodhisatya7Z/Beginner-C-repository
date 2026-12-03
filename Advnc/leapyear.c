#include <stdio.h>
int main(){
    int iUser;
    printf("Type your year: ");
    scanf("%d", &iUser);
    if((iUser%4==0&&iUser%100!=0)||(iUser%400==0)){
        printf("\n %d is a leap year", iUser);
    }
    else
    printf("%d isnt a leap year",iUser);
    return 0;
}