/*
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
*/

#include <stdio.h>
int fib(int n){
    if(n==1||n==2)
    return 1;
    else
    return fib(n-1)+fib(n-2);
}
int main(){
    int iUser;
    printf("Type the numeber of terms you want: ");
    scanf("%d", &iUser);
    printf("The fibonacci series is: \n");
    for(int i=0; i<iUser;i++){
        printf("%d\t", fib(i));
    }

    return 0;
}