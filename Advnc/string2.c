//Write a C program to find string length without using built-in function.
#include <stdio.h>
int main(){
    int l = 0;;
    char str[20];
    printf("Type a string:");
    scanf("'%s", &str);
    for(int i=0; str[i] != '\0'; i++){
        l++;
    } 
    printf("The lenght of the string is: %d", l);
    return 0;
}