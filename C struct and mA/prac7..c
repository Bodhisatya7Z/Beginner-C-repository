

#include <stdio.h>
int fib(int n){
    if(n==1||n==2){
    return 1;}
    else
    return fib(n-1)+fib(n-2);
}
int main(){
    int iUser,i=1;
    printf("Type the number of terms you want: ");
    scanf("%d", &iUser);
    printf("The fibonacci series is: \n");
    for(i; i<=iUser;i++){
        printf("%d\t", fib(i));
    }
    return 0;
}
