#include <stdio.h>
int main(){
    int iUser, iBin=0, r, count=1;
    printf("Type your number: ");
    scanf("%d", &iUser);
    while(iUser!=0){
        r = iUser%2;
        iBin+=r*count;
        iUser/=2;
        count*=10;
    }
    printf("The binary equivalent is %d", iBin);
    return 0;
}