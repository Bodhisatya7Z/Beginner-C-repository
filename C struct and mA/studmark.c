#include <stdio.h>
#include <string.h>
typedef struct student{
char name[20];
int age;
float marks;
} Stud;

int main(){
int x;

printf("Type the numebr of records: ");
scanf("%d", &x);
Stud s[x];
printf("Type student name, age and marks: ");
fflush(stdin);
for(int i=0; i<x;i++){
scanf("%19s %d %f", &s[i].name, &s[i].age, &s[i].marks);
}

printf("\nThe records are: ");
for(int i=0; i<x;i++){
    printf("\nName:%s \nage:%d\nmarks:%d\n",s[i].name, s[i].age, s[i].marks);
}
return 0;
}