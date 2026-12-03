//Write a C program to concatenate two strings without using built-in function.
#include <stdio.h>
int main(){
    char s1[20], s2[20];
    int l1=0;
    printf("Type the first string:");
    scanf("%s", &s1);
    printf("Type the second string:");
    scanf("%s", &s2);
    while(s1[l1] != '\0'){
        l1++;
    }
    for(int i=0; s2[i] != '\0'; i++){
        s1[l1] = s2[i];
        l1++;
    }
    s1[l1] = '\0';
    printf("The concatenated string is: %s", s1);
    return 0;
}