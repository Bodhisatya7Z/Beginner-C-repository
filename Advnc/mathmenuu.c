#include <stdio.h>
#include <stdlib.h>

void Menu(void){
   printf("\n 1 Type a for addition");
    printf("\n 2 Type s for subtraction");
    printf("\n 3 Type m for multiplication");
    printf("\n 4 Type d for division");
    printf("\n 5 Type e to Exit");
    printf("\n 6 Type v to Show Menu");
}

void Swi(int x, int y, char a){
    if (a == 'e'){
        exit(0);
    }
    else{

    while(1){
    switch(a){
        

        case 'a':
        printf("The added value is %d", x+y);
        break;
        case 's':
        printf("The subtracted value is %d", x-y);
        break;

        case 'm':
        printf("The product value is %d", x*y);
        break;

        case 'd':
        if(y==0){
            printf("Invalid value");
        }
        else{
        printf("The divided value is %f",   (float)x/y);
        break;
        }
        case 'e':
        exit(0);

        case 'v':
        Menu();
        break;

        default:
        printf("Invalid input");
    }

    printf("\nType your choice again: ");
    scanf(" %c", &a);
}
    }
}

int main(){
    char cUser;
    int x,y;
    printf("Two numbers: ");
    scanf("%d %d", &x, &y);
    Menu();
    printf("\nType your choice: ");
    scanf(" %c", &cUser);
    Swi(x,y,cUser);
    return 0;
}
