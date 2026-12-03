#include <stdio.h>

int main(){
   int iComp[10],i,j,n;


   int temp[10];
   int *p= iComp;
   int *q= temp;
printf("Type the total number of elements: ");
scanf("%d", &n);
printf("Type your numbers: ");
for(i=0;i<n;i++){
    printf("%d=", i);
    scanf(" %d", &iComp[i]);
    temp[i] = iComp[i];
}
for(j=0;j<n;j++){
    if(iComp[j]>*p){
        *p=iComp[j];
    }
}
   for(j=0;j<n;j++){
    if(temp[j]<*q){
        *q=temp[j];
    }
}
printf("The largest number is %d", *p);
printf("\nThe smallest number is %d", *q);
return 0;
}
