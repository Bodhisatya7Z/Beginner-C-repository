#include <stdio.h>
void Calc(int a){
    int sum=0, even=0;
for(int i=1; i<a;i++){
    printf("%d\n",i);
    sum+=i;
}
printf("Sum of the elements is %d ", sum);
for(int i=1; i<a;++i){
    if(i%2==0){
        even+=i;
    }
    else
    continue;
}
printf("\nThe sum of the even elements is %d", even);
}

int main(){
    int iUser;
    printf("Type the upper limit of the range: ");
    scanf("%d", &iUser);
    Calc(iUser);
return 0;
}

