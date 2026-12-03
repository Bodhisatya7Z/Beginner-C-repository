#include <stdio.h>
#include <string.h>
void Str(char a[20]){
    int count=0;
    printf("Length of the string is %zu", strlen(a));
    for(int i=0; a[i]!='\0';i++){
       if(a[i]=='a'||a[i]=='u'||a[i]=='o'|| a[i]=='i'|| a[i]=='e'){
        count++;
       }
    }
    printf("\nTotal no. of vowel is %d", count);
}
int main(){
    char cUser[20];
    printf("Type a string: ");
   fgets(cUser, sizeof(cUser), stdin);
    Str(cUser);
    return 0;
}