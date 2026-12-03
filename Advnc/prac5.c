#include <stdio.h>
int main(){
int u,l, i,j;

printf("Type your lower and upper: ");
scanf("%d %d", &l,&u);
printf("The factors are: ");

for(i=l;i<u;i++){
   for(j=1;j<10;j++){
     if(i%j==0){
      printf("\t%d",i);
     }
   }
}
return 0;
}