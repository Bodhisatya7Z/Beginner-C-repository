#include <stdio.h>
typedef struct student{
    char name[50];
    int roll;
    int marks[3];
}stud;
int main(){
   int n,i,j;
   printf("Type the number of records: ");

   scanf("%d",&n);

   stud s[n];
   printf("Type name roll and 3 marksof %d students: ",n);
   for(i=0;i<n;i++){
        printf("\nName: ");
        scanf("%49s",&s[i].name);
         printf("roll: ");
        scanf(" %d",&s[i].roll);
         printf("marks: ");
         for(j=0;j<3;j++){
        scanf(" %d",&s[i].marks[j]);}
   }
   printf("The entered details are: " );
   for(i=0;i<n;i++){
    printf("\n Name:%49s", s[i].name);
    printf("\nroll:%d", s[i].roll);
    for(j=0;j<3;j++){
    printf("\nmarks:%d", s[i].marks[j]);}
   }
   return 0;
}