#include <stdio.h>
#include <stdlib.h>
typedef struct contact{

    char name[20];
    int no;
}phone;
void edit( phone *change);
int main(){
    phone Contacts[3];
    char ch;
    printf("Type the name and number :\n");
    for(int i=0;i<3;i++){
        scanf("%s %d",Contacts[i].name,&Contacts[i].no);
    }
    printf("Do you want to edit the contact? (y/n): ");
    scanf(" %c",&ch);
    if(ch=='y'){
        edit(Contacts);     
    }
    else{
        for(int i=0;i<3;i++){
            printf("Name: %s, Number: %d\n",Contacts[i].name,Contacts[i].no);
        }
    }
   return 0; 
}
void edit(phone *change){
    int index;
    printf("Enter the index of the contact to edit (0-2): ");
    scanf("%d",&index);
    if(index<0 || index>2){
        printf("Invalid index.\n");
        return;
    }
    printf("Enter the new name and number: ");
    scanf("%s %d",change[index].name,&change[index].no);
    for(int i=0;i<3;i++){
        printf("Name: %s, Number: %d\n",change[i].name,change[i].no);
    }
}