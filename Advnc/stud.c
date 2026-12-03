#include <stdio.h>
#include <string.h>
typedef struct stud{
char name[20];
int age, marks;
} Stud;

int main(){
Stud s;
printf("Enter name of student: ");
scanf("%s", &s.name);
printf("Enter age of student: ");
scanf("%d", &s.age);
printf("Enter marks of student: ");
scanf("%d", &s.marks);

printf("Name: %s\n", s.name);
printf("Age: %d\n", s.age);
printf("Marks: %d\n", s.marks);
return 0;
}
