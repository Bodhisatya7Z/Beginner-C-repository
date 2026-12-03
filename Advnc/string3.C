//Write a C program to compare two strings without using built-in function.
#include <stdio.h>
int main(){
char f[10], s[10];
int i=0;
printf("Type the first string:");
scanf("%s", &f);
printf("Type the second string:");
scanf("%s", &s);
while(f[i]==s[i]){
    if(f[i]=='\0' && s[i]=='\0'){
        printf("The strings are equal");
        return 0;
    }
    i++;
}
printf("The strings are not equal");
return 0;
}